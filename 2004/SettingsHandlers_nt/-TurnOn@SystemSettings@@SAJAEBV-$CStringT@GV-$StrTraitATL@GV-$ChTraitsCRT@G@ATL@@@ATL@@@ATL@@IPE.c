/*
 * XREFs of ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1801E935C
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801E46AC (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z @ 0x1801E951C (-SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z.c)
 *     ?IsInMachineOOBEOrLogonUI@@YA_NXZ @ 0x1801E960C (-IsInMachineOOBEOrLogonUI@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     wcscmp_0 @ 0x18023B9F2 (wcscmp_0.c)
 */

__int64 __fastcall SystemSettings::TurnOn(_QWORD *a1, unsigned int a2, UINT *a3, int a4)
{
  __int64 v6; // rbx
  UINT v7; // esi
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 result; // rax
  int v13; // ecx
  int v14; // ecx
  UINT v15; // eax
  UINT v16; // ecx
  bool v17; // zf
  UINT *v18; // r8
  UINT v19; // edx
  signed int LastError; // ecx
  int pvParam; // [rsp+20h] [rbp-68h] BYREF
  int v22; // [rsp+24h] [rbp-64h]

  v6 = 32LL * a2;
  v7 = a4 != 0 ? 3 : 0;
  v8 = *(unsigned __int16 **)((char *)&SystemSettings::_systemSetting + v6);
  v9 = *a1 - (_QWORD)v8;
  do
  {
    v10 = *(unsigned __int16 *)((char *)v8 + v9);
    v11 = *v8 - v10;
    if ( v11 )
      break;
    ++v8;
  }
  while ( v10 );
  if ( v11 )
    return 2147942487LL;
  if ( wcscmp_0(*(const wchar_t **)((char *)&SystemSettings::_systemSetting + v6), L"animations")
    || (result = SystemSettings::SetAdditionalAnimationSetting((PVOID)*a3), (int)result >= 0) )
  {
    v13 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 16);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
          return 0LL;
        v15 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 20);
        if ( !a3 )
        {
          v16 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 8);
          pvParam = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 20);
          if ( SystemParametersInfoW(v16, v15, &pvParam, 0) )
          {
            if ( (v22 & 1) == 0 )
            {
              v17 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 12) == 67;
              v22 |= 1u;
              if ( v17 && IsInMachineOOBEOrLogonUI() )
                v22 |= 0x1000u;
              SystemParametersInfoW(
                *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 12),
                *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 20),
                &pvParam,
                v7);
              if ( !a4 )
                SendNotifyMessageW(
                  HWND_BROADCAST,
                  0x1Au,
                  *(unsigned int *)((char *)&SystemSettings::_systemSetting + v6 + 12),
                  0LL);
            }
            return 0LL;
          }
          goto LABEL_26;
        }
        *a3 = v15;
        v18 = a3;
      }
      else
      {
        v18 = (UINT *)(int)*a3;
      }
      v19 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 20);
    }
    else
    {
      v18 = *(UINT **)((char *)&SystemSettings::_systemSetting + v6 + 24);
      v19 = *a3;
    }
    if ( !SystemParametersInfoW(*(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 12), v19, v18, v7) )
    {
LABEL_26:
      LastError = GetLastError();
      result = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        return (unsigned int)LastError;
      return result;
    }
    return 0LL;
  }
  return result;
}
