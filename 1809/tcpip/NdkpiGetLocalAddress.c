/*
 * XREFs of NdkpiGetLocalAddress @ 0x1C00DD2C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C013401C (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqbr3 @ 0x1C01B577C (McTemplateK0pqqqbr3.c)
 */

__int64 __fastcall NdkpiGetLocalAddress(_QWORD *Arg0, __int64 a2, unsigned int *a3)
{
  int v6; // edx
  signed int v7; // edi
  unsigned int Arg3; // [rsp+30h] [rbp-48h]
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  v7 = (*(__int64 (**)(void))(Arg0[2] + 64LL))();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( v7 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F37 & 1) != 0 )
      {
        *(_QWORD *)Activity.Data4 = 0LL;
        *(_QWORD *)&Activity.Data1 = Arg0;
        McTemplateK0pqqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &NDKPI_GET_SOCKADDR_FAILURE,
          &Activity,
          Arg0,
          8u,
          0,
          v7);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
    {
      *(_QWORD *)Activity.Data4 = 0LL;
      Arg3 = *a3;
      *(_QWORD *)&Activity.Data1 = Arg0;
      McTemplateK0pqqqbr3(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v6,
        (unsigned int)&Activity,
        (_DWORD)Arg0,
        8,
        0,
        Arg3,
        a2);
    }
  }
  return (unsigned int)v7;
}
