/*
 * XREFs of WPP_SF__sid_ @ 0x1C017151C
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1C016FA0C (EQoSpMergePolicyTableList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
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
           &WPP_5f4aa15121083e0886c6ca85adb273d1_Traceguids,
           a2,
           v4,
           v7,
           0LL);
}
