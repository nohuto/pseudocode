/*
 * XREFs of NdkpiGetPeerAddress @ 0x1C009D8B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C00FD9B0 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqbr3_EtwWriteTransfer @ 0x1C01AB194 (McTemplateK0pqqqbr3_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetPeerAddress(__int64 a1, __int64 a2, int *a3)
{
  int v6; // edx
  int v7; // edi
  int v9; // eax
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h]

  v7 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 72LL))();
  if ( dword_1C01FECA4 )
  {
    if ( v7 < 0 )
    {
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D47 & 1) != 0 )
      {
        v11 = 0LL;
        v10 = a1;
        McTemplateK0pqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&NDKPI_GET_SOCKADDR_FAILURE,
          (unsigned int)&v10,
          a1,
          8,
          dword_1C01FECA4,
          v7);
      }
    }
    else if ( dword_1C01FECA4 == 1 && byte_1C0206D46 < 0 )
    {
      v9 = *a3;
      v11 = 0LL;
      v10 = a1;
      McTemplateK0pqqqbr3_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v6,
        (unsigned int)&v10,
        a1,
        8,
        1,
        v9,
        a2);
    }
  }
  return (unsigned int)v7;
}
