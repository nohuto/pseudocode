/*
 * XREFs of ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14007F7BC
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400802C0 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140080790 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14001DF00 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400262A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall GetLogonHoursExtension(PSID *this, int a2)
{
  LSTATUS v4; // eax
  LSTATUS Value; // eax
  LSTATUS v6; // eax
  BYTE Data[8]; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  char v10[528]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR SubKey[520]; // [rsp+258h] [rbp+150h] BYREF

  memset_0(v10, 0, 0x208uLL);
  *(_DWORD *)Data = 0;
  if ( !CUser::GetUserSidString(this, v10) )
  {
    StringCchPrintfW(
      (unsigned __int16 *)SubKey,
      520LL,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Parental Controls\\Users\\%s",
      v10);
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x2001Bu, &hKey);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Au,
          (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids,
          v4);
      }
    }
    else
    {
      *(_DWORD *)&Data[4] = 4;
      Value = RegQueryValueExW(hKey, L"LogonExtension", 0LL, 0LL, Data, (LPDWORD)&Data[4]);
      if ( Value
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Bu,
          (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids,
          Value);
      }
      if ( a2 )
      {
        v6 = RegDeleteValueW(hKey, L"LogonExtension");
        if ( v6 )
        {
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x4Cu,
              (__int64)&WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids,
              v6);
          }
        }
      }
      RegCloseKey(hKey);
    }
  }
  return *(unsigned int *)Data;
}
