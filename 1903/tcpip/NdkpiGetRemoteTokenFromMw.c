/*
 * XREFs of NdkpiGetRemoteTokenFromMw @ 0x1C01BA040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C01368F0 (McTemplateK0pqqq.c)
 */

__int64 __fastcall NdkpiGetRemoteTokenFromMw(_QWORD *Arg0)
{
  unsigned int Arg3; // eax
  unsigned int v3; // edi
  GUID Activity; // [rsp+40h] [rbp-28h] BYREF

  Arg3 = (*(__int64 (**)(void))(Arg0[2] + 16LL))();
  v3 = Arg3;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    *(_QWORD *)Activity.Data4 = 0LL;
    *(_QWORD *)&Activity.Data1 = Arg0;
    McTemplateK0pqqq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_GET_TOKEN,
      &Activity,
      Arg0,
      5u,
      1u,
      Arg3);
  }
  return v3;
}
