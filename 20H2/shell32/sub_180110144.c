/*
 * XREFs of sub_180110144 @ 0x180110144
 * Callers:
 *     sub_1801100E4 @ 0x1801100E4 (sub_1801100E4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805680E0 @ 0x1805680E0 (sub_1805680E0.c)
 */

void __fastcall sub_180110144(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r14
  unsigned int v4; // ebx
  signed int v6; // esi
  __int64 v7; // rax
  DWORD v8; // eax
  int v9; // ecx
  char v10; // al
  char v11; // al
  __int64 v12; // rax
  LSTATUS v13; // eax
  DWORD v14; // ecx
  char v15; // al
  DWORD DcValueIndex; // [rsp+30h] [rbp-30h] BYREF
  GUID *ActivePolicyGuid; // [rsp+38h] [rbp-28h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+40h] [rbp-20h] BYREF

  v3 = *(_BYTE *)(a1 + 56);
  v4 = 0;
  v6 = 0;
  if ( a2 == 18 )
  {
    DcValueIndex = 300000;
    v13 = sub_180068D9C(
            HKEY_CURRENT_USER,
            L"Control Panel\\Personalization\\Desktop Slideshow",
            L"Interval",
            &DcValueIndex);
    v14 = DcValueIndex;
    if ( v13 < 0 )
      v14 = 1800000;
    DcValueIndex = v14;
    if ( v14 >= 0x493E0 && SetTimer(*(HWND *)(a1 + 24), *(_QWORD *)(a1 + 32), 0x493E0u, 0LL) )
      *(_BYTE *)(a1 + 56) |= 0x10u;
  }
  else
  {
    if ( a2 != 32787 )
      goto LABEL_17;
    v7 = *(_QWORD *)a3 - 0x4119BEF4309DCE9BLL;
    if ( *(_QWORD *)a3 == 0x4119BEF4309DCE9BLL )
      v7 = *(_QWORD *)(a3 + 8) + 0xB0FED04AE57DE67LL;
    if ( v7 )
    {
      v12 = *(_QWORD *)a3 - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
        v12 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
      if ( !v12 )
      {
        if ( *(_DWORD *)(a3 + 20) )
        {
          if ( (v3 & 0x40) == 0 )
            goto LABEL_17;
          v4 = 60000;
          v15 = v3 & 0xBF;
        }
        else
        {
          v15 = v3 | 0x40;
        }
        *(_BYTE *)(a1 + 56) = v15;
      }
    }
    else if ( GetSystemPowerStatus(&SystemPowerStatus) || (v6 = sub_180036360(), v6 >= 0) )
    {
      ActivePolicyGuid = 0LL;
      if ( !PowerGetActiveScheme(0LL, &ActivePolicyGuid) )
      {
        if ( SystemPowerStatus.ACLineStatus )
        {
          v8 = PowerReadACValueIndex(
                 0LL,
                 ActivePolicyGuid,
                 &SubGroupOfPowerSettingsGuid,
                 &PowerSettingGuid,
                 &DcValueIndex);
          v9 = v6;
          if ( v8 )
            v9 = -2147467259;
          v6 = v9;
        }
        else if ( PowerReadDCValueIndex(
                    0LL,
                    ActivePolicyGuid,
                    &SubGroupOfPowerSettingsGuid,
                    &PowerSettingGuid,
                    &DcValueIndex) )
        {
          v6 = -2147467259;
        }
        if ( v6 >= 0 )
        {
          v10 = *(_BYTE *)(a1 + 56);
          if ( DcValueIndex )
            v11 = v10 | 4;
          else
            v11 = v10 & 0xFB;
          *(_BYTE *)(a1 + 56) = v11;
        }
        LocalFree(ActivePolicyGuid);
      }
    }
  }
LABEL_17:
  if ( v3 != *(_BYTE *)(a1 + 56) )
    sub_1805680E0(a1, v4);
}
