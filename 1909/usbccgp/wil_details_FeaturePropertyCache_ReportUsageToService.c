/*
 * XREFs of wil_details_FeaturePropertyCache_ReportUsageToService @ 0x1C000D4A4
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C0025030 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     wil_details_FeaturePropertyCache_ReportUsageToServiceDirect @ 0x1C000D51C (wil_details_FeaturePropertyCache_ReportUsageToServiceDirect.c)
 *     wil_details_MapReportingKind @ 0x1C000D60C (wil_details_MapReportingKind.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F050 (_guard_dispatch_icall_nop.c)
 */

_SINGLE_LIST_ENTRY *__fastcall wil_details_FeaturePropertyCache_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _SINGLE_LIST_ENTRY *result; // rax
  char v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = 3;
  v5 = wil_details_MapReportingKind(3LL, a4);
  result = (_SINGLE_LIST_ENTRY *)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(v7, v6, v5);
  if ( (_DWORD)result )
  {
    result = WPP_MAIN_CB.Dpc.DpcListEntry.Next;
    if ( WPP_MAIN_CB.Dpc.DpcListEntry.Next )
    {
      v9 = 0;
      return (_SINGLE_LIST_ENTRY *)((__int64 (__fastcall *)(__int64, void *, _QWORD, _QWORD, int *, _QWORD, char, __int64))WPP_MAIN_CB.Dpc.DpcListEntry.Next)(
                                     18550900LL,
                                     &Feature_IPPoverUSB_logged_traits,
                                     0LL,
                                     a4,
                                     &v10,
                                     0LL,
                                     v9,
                                     1LL);
    }
  }
  return result;
}
