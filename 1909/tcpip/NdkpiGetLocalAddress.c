/*
 * XREFs of NdkpiGetLocalAddress @ 0x1C00D3D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq @ 0x1C0136260 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqbr3 @ 0x1C01B85DC (McTemplateK0pqqqbr3.c)
 */

__int64 __fastcall NdkpiGetLocalAddress(_QWORD *Arg0, __int64 a2, unsigned int *a3)
{
  signed int v6; // edi
  unsigned int Arg3; // [rsp+30h] [rbp-48h]
  GUID Activity; // [rsp+40h] [rbp-38h] BYREF

  v6 = (*(__int64 (**)(void))(Arg0[2] + 64LL))();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( v6 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB7 & 1) != 0 )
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
          v6);
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
    {
      Arg3 = *a3;
      *(_QWORD *)Activity.Data4 = 0LL;
      *(_QWORD *)&Activity.Data1 = Arg0;
      McTemplateK0pqqqbr3(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        0,
        (unsigned int)&Activity,
        (_DWORD)Arg0,
        8,
        0,
        Arg3,
        a2);
    }
  }
  return (unsigned int)v6;
}
