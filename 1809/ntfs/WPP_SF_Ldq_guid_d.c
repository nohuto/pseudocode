/*
 * XREFs of WPP_SF_Ldq_guid_d @ 0x1C00528C4
 * Callers:
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ldq_guid_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_49661cd1adf53793461a816bf71983db_Traceguids);
}
