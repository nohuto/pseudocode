/*
 * XREFs of ?DbgPrintfW@@YAXKPEBGZZ @ 0x140038778
 * Callers:
 *     EasEngineUninitialize @ 0x14000F3B0 (EasEngineUninitialize.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x140014268 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400143F8 (-_ReadPolicies@@YAJPEAXPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x140091390 (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
 *     ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140091570 (-ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ.c)
 *     DeleteLockoutCounters @ 0x14009170C (DeleteLockoutCounters.c)
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x140091A74 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     GetLockoutCounter @ 0x140091B54 (GetLockoutCounter.c)
 *     GetUserStateKeyName @ 0x140091CEC (GetUserStateKeyName.c)
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140092094 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140092650 (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 *     SetLockoutCounter @ 0x140092938 (SetLockoutCounter.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x140092C08 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z @ 0x140092E88 (-ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z.c)
 *     ?_Initialize@InProcEncryptHandle@@EEAAJXZ @ 0x1400936C0 (-_Initialize@InProcEncryptHandle@@EEAAJXZ.c)
 *     ?_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z @ 0x14009388C (-_RegValueToVariant@@YAJKKPEBEPEAUtagPROPVARIANT@@@Z.c)
 *     ?_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z @ 0x140093944 (-_myVariantCopy@@YAJPEAUtagPROPVARIANT@@0@Z.c)
 *     ?DeleteRegPath@@YAKXZ @ 0x140093ABC (-DeleteRegPath@@YAKXZ.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x140093BEC (-ReadFromRegistry@@YAKQEAG@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x140093CF0 (-SQMBitLockerIfNeeded@@YAXXZ.c)
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x140093EAC (-ValidateSigning@@YAKPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memset_0 @ 0x14003CBB6 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x14005DCAC (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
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
