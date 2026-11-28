/*
 * XREFs of ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x140042DEC
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140044B20 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140044FC0 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x140043500 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall GetLogonHoursExtension(struct CUser *this, int a2)
{
  unsigned int v4; // r8d
  LSTATUS v5; // eax
  LSTATUS Value; // eax
  LSTATUS v7; // eax
  BYTE Data[8]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v11[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR SubKey[520]; // [rsp+258h] [rbp+150h] BYREF

  memset_0(v11, 0, 0x208uLL);
  *(_DWORD *)Data = 0;
  if ( !CUser::GetUserSidString(this, v11, v4) )
  {
    StringCchPrintfW(
      (unsigned __int16 *)SubKey,
      0x208uLL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Parental Controls\\Users\\%s",
      v11);
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2001Bu, &hKey);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x47u,
          (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
          v5);
      }
    }
    else
    {
      *(_DWORD *)&Data[4] = 4;
      Value = RegQueryValueExW(hKey, L"LogonExtension", 0LL, 0LL, Data, (LPDWORD)&Data[4]);
      if ( Value
        && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x48u,
          (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
          Value);
      }
      if ( a2 )
      {
        v7 = RegDeleteValueW(hKey, L"LogonExtension");
        if ( v7 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x49u,
              (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids,
              v7);
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return *(unsigned int *)Data;
}
