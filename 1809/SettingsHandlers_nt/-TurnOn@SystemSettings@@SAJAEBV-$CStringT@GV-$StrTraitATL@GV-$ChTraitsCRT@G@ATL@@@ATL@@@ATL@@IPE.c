/*
 * XREFs of ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1802275BC
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180226F24 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?IsLogonUI@@YA_NXZ @ 0x180078D44 (-IsLogonUI@@YA_NXZ.c)
 *     wcscmp_0 @ 0x180081BDE (wcscmp_0.c)
 *     ?SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z @ 0x1802274D0 (-SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z.c)
 */

signed int __fastcall SystemSettings::TurnOn(_QWORD *a1, unsigned int a2, UINT *a3, int a4)
{
  __int64 v6; // rbx
  UINT v7; // esi
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  signed int result; // eax
  int v13; // ecx
  int v14; // ecx
  UINT v15; // eax
  UINT v16; // ecx
  bool v17; // zf
  HANDLE v18; // rax
  UINT *v19; // r8
  UINT v20; // edx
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
    return -2147024809;
  if ( wcscmp_0(*(const wchar_t **)((char *)&SystemSettings::_systemSetting + v6), L"animations")
    || (result = SystemSettings::SetAdditionalAnimationSetting((PVOID)*a3), result >= 0) )
  {
    v13 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 16);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
          return 0;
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
              if ( !v17 )
                goto LABEL_19;
              if ( !IsLogonUI() )
              {
                v18 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
                if ( !v18 )
                  goto LABEL_19;
                CloseHandle(v18);
              }
              v22 |= 0x1000u;
LABEL_19:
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
            return 0;
          }
          goto LABEL_28;
        }
        *a3 = v15;
        v19 = a3;
      }
      else
      {
        v19 = (UINT *)(int)*a3;
      }
      v20 = *(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 20);
    }
    else
    {
      v19 = *(UINT **)((char *)&SystemSettings::_systemSetting + v6 + 24);
      v20 = *a3;
    }
    if ( SystemParametersInfoW(*(_DWORD *)((char *)&SystemSettings::_systemSetting + v6 + 12), v20, v19, v7) )
      return 0;
LABEL_28:
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
