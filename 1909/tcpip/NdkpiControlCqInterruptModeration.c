/*
 * XREFs of NdkpiControlCqInterruptModeration @ 0x1C00BDC30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C0136260 (McTemplateK0pqqq.c)
 */

__int64 __fastcall NdkpiControlCqInterruptModeration(_QWORD *Arg0, unsigned int Arg1, unsigned int Arg2)
{
  unsigned int Arg3; // eax
  unsigned int v7; // edi
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  Arg3 = (*(__int64 (**)(void))(Arg0[2] + 40LL))();
  v7 = Arg3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
  {
    *(_QWORD *)Activity.Data4 = 0LL;
    *(_QWORD *)&Activity.Data1 = Arg0;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_CONTROL_CQ_IM,
      &Activity,
      Arg0,
      Arg1,
      Arg2,
      Arg3);
  }
  return v7;
}
