/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken @ 0x1C00DB810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C013401C (McTemplateK0pqqq.c)
 */

char __fastcall NdkpiGetPrivilegedMemoryRegionToken(_QWORD *Arg0, const unsigned int *a2)
{
  char result; // al
  GUID Activity; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(Arg0[2] + 56LL))();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    result = byte_1C0206F36;
    if ( byte_1C0206F36 < 0 )
    {
      *(_QWORD *)&Activity.Data1 = Arg0;
      *(_QWORD *)Activity.Data4 = 0LL;
      return McTemplateK0pqqq(
               (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
               &NDKPI_GET_TOKEN,
               &Activity,
               Arg0,
               6u,
               2u,
               *a2);
    }
  }
  return result;
}
