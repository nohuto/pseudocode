/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x14003541C
 * Callers:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140009D70 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140009EF4 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     EasEngineUninitialize @ 0x140031FE8 (EasEngineUninitialize.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140086028 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140086200 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     DeleteLockoutCounters @ 0x14008638C (DeleteLockoutCounters.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x1400866B8 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     GetLockoutCounter @ 0x140086794 (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x140086920 (GetUserStateKeyName.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140086CB0 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140087240 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 *     SetLockoutCounter @ 0x140087514 (SetLockoutCounter.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x1400877C8 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z @ 0x140087A28 (-ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z.c)
 *     ?_Initialize@InProcEncryptHandle@@EEAAJXZ @ 0x1400881C0 (-_Initialize@InProcEncryptHandle@@EEAAJXZ.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x14008834C (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x140088404 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 *     ?DeleteRegPath@@YAKXZ @ 0x14008857C (-DeleteRegPath@@YAKXZ.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x140088650 (-ReadFromRegistry@@YAKQEAG@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x140088750 (-SQMBitLockerIfNeeded@@YAXXZ.c)
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x1400888EC (-ValidateSigning@@YAKPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140035A10 (__security_check_cookie.c)
 *     memset_0 @ 0x140039A46 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x140058488 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 */

void DbgPrintfW(unsigned int a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 v4[512]; // [rsp+20h] [rbp-428h] BYREF
  va_list va; // [rsp+460h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( g_pFnLog )
  {
    memset_0(v4, 0, sizeof(v4));
    if ( StringCchVPrintfW(v4, 0x200uLL, a2, va) >= 0 )
    {
      if ( g_pFnLog )
        g_pFnLog(a1, v4);
    }
  }
}
