/*
 * XREFs of NdkpiGetPeerAddress @ 0x1C01B9F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C01368F0 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqbr3 @ 0x1C01B8B1C (McTemplateK0pqqqbr3.c)
 */

__int64 __fastcall NdkpiGetPeerAddress(_QWORD *Arg0, __int64 a2, int *a3)
{
  __int64 v6; // rdx
  signed int Arg3; // edi
  int v8; // eax
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  Arg3 = (*(__int64 (**)(void))(Arg0[2] + 72LL))();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( Arg3 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC97 & 1) != 0 )
      {
        *(_QWORD *)Activity.Data4 = 0LL;
        *(_QWORD *)&Activity.Data1 = Arg0;
        McTemplateK0pqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &NDKPI_GET_SOCKADDR_FAILURE,
          &Activity,
          Arg0,
          8u,
          *((const unsigned int *)&MICROSOFT_TCPIP_PROVIDER_Context + 9),
          Arg3);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
    {
      v8 = *a3;
      *(_QWORD *)Activity.Data4 = 0LL;
      *(_QWORD *)&Activity.Data1 = Arg0;
      McTemplateK0pqqqbr3(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        v6,
        &Activity,
        Arg0,
        8,
        1,
        v8,
        a2);
    }
  }
  return (unsigned int)Arg3;
}
