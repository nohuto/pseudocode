/*
 * XREFs of NdkpiGetPrivilegedMemoryRegionToken @ 0x1C019E000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C00EE840 (McTemplateK0pqqq.c)
 */

ULONG __fastcall NdkpiGetPrivilegedMemoryRegionToken(_QWORD *Arg0, const unsigned int *a2)
{
  ULONG result; // eax
  GUID Activity; // [rsp+40h] [rbp-28h] BYREF

  result = (*(__int64 (**)(void))(Arg0[2] + 56LL))();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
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
  return result;
}
