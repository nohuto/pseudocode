/*
 * XREFs of NdkpiGetSharedEndpointLocalAddress @ 0x1C019E1E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C00EE840 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqb @ 0x1C019B42C (McTemplateK0pqqqb.c)
 */

__int64 __fastcall NdkpiGetSharedEndpointLocalAddress(_QWORD *Arg0, __int64 a2, unsigned int *a3)
{
  __int64 v6; // rdx
  signed int v7; // edi
  unsigned int Arg3; // [rsp+30h] [rbp-48h]
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  v7 = (*(__int64 (**)(void))(Arg0[2] + 16LL))();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( v7 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x1000000) != 0 )
      {
        *(_QWORD *)Activity.Data4 = 0LL;
        *(_QWORD *)&Activity.Data1 = Arg0;
        McTemplateK0pqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &NDKPI_GET_SOCKADDR_FAILURE,
          &Activity,
          Arg0,
          7u,
          0,
          v7);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
    {
      Arg3 = *a3;
      Activity = (GUID)(unsigned __int64)Arg0;
      McTemplateK0pqqqb(&MICROSOFT_TCPIP_PROVIDER_Context, v6, &Activity, Arg0, 7, 0, Arg3, a2);
    }
  }
  return (unsigned int)v7;
}
