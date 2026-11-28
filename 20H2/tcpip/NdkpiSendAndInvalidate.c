/*
 * XREFs of NdkpiSendAndInvalidate @ 0x1C009ECF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01200D0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqdq_EtwWriteTransfer @ 0x1C01AB648 (McTemplateK0pppqqdqdq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiSendAndInvalidate(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  unsigned int v10; // ebx
  unsigned int i; // ebx
  __int64 v13; // [rsp+58h] [rbp-60h]
  __int128 v14; // [rsp+60h] [rbp-58h] BYREF

  if ( dword_1C0200D24 )
  {
    if ( byte_1C0208D86 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( dword_1C0200D24 == 1 )
        {
          v14 = 0LL;
          if ( byte_1C0208D86 < 0 )
          {
            LODWORD(v13) = a6;
            McTemplateK0pppqqdqdq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              a2,
              (unsigned int)&v14,
              a1,
              a2,
              *(_QWORD *)a3,
              *(_DWORD *)(a3 + 8),
              *(_DWORD *)(a3 + 12),
              a4,
              a5,
              i + 1,
              v13,
              a2,
              0LL);
          }
        }
      }
    }
  }
  v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64, _QWORD, int, int))(*(_QWORD *)(a1 + 16) + 80LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6);
  if ( dword_1C0200D24 && v10 && dword_1C0200D24 == 1 && (byte_1C0208D87 & 1) != 0 )
  {
    v14 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v14,
      a1,
      a2,
      v10);
  }
  return v10;
}
