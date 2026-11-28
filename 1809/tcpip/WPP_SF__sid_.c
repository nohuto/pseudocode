/*
 * XREFs of WPP_SF__sid_ @ 0x1C016FBC0
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1C016DFBC (EQoSpMergePolicyTableList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__sid_(__int64 a1, unsigned __int16 a2, __int64 a3, char *a4)
{
  char *v4; // rbx
  ULONG v7; // edi

  v4 = a4;
  if ( a4 && RtlValidSid(a4) )
    v7 = RtlLengthSid(v4);
  else
    v7 = 5;
  if ( !v4 || !RtlValidSid(v4) )
    v4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, char *, _QWORD, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b883d6e7a0743da826efd2af65bf64b7_Traceguids,
           a2,
           v4,
           v7,
           0LL);
}
