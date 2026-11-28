/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken @ 0x1C00D2170
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C01368F0 (McTemplateK0pqqq.c)
 */

char __fastcall NdkpiGetPrivilegedMemoryRegionToken(_QWORD *Arg0, unsigned int *a2)
{
  char result; // al
  unsigned int Arg3; // eax
  GUID Activity; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(Arg0[2] + 56LL))();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    result = byte_1C020AC96;
    if ( byte_1C020AC96 < 0 )
    {
      Arg3 = *a2;
      *(_QWORD *)Activity.Data4 = 0LL;
      *(_QWORD *)&Activity.Data1 = Arg0;
      return McTemplateK0pqqq(
               (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
               &NDKPI_GET_TOKEN,
               &Activity,
               Arg0,
               6u,
               2u,
               Arg3);
    }
  }
  return result;
}
