/*
 * XREFs of NdkpiWrite @ 0x1C009EC20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C01200D0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqdxq_EtwWriteTransfer @ 0x1C01AB734 (McTemplateK0pppqqdqdxq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiWrite(
        __int64 a1,
        unsigned __int64 a2,
        __int64 *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        int a7)
{
  unsigned int v11; // ebx
  unsigned int i; // ebx
  __int64 v14; // [rsp+28h] [rbp-B0h]
  int v15; // [rsp+30h] [rbp-A8h]
  char v16; // [rsp+38h] [rbp-A0h]
  __int128 v17; // [rsp+70h] [rbp-68h] BYREF

  if ( dword_1C0200D24 )
  {
    if ( byte_1C0208D86 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( dword_1C0200D24 == 1 )
        {
          v17 = 0LL;
          if ( byte_1C0208D86 < 0 )
          {
            v16 = *((_DWORD *)a3 + 3);
            v15 = *((_DWORD *)a3 + 2);
            v14 = *a3;
            v17 = a2;
            McTemplateK0pppqqdqdxq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&NDKPI_WRITE,
              (unsigned int)&v17,
              a1,
              a2,
              v14,
              v15,
              v16,
              a4,
              a7,
              i + 1,
              a5,
              a6);
          }
        }
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD, __int64, int, int))(*(_QWORD *)(a1 + 16) + 72LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( dword_1C0200D24 && v11 && dword_1C0200D24 == 1 && (byte_1C0208D87 & 1) != 0 )
  {
    v17 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v17,
      a1,
      a2,
      v11);
  }
  return v11;
}
