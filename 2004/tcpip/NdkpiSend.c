/*
 * XREFs of NdkpiSend @ 0x1C0098050
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq_EtwWriteTransfer @ 0x1C011F5C0 (McTemplateK0ppq_EtwWriteTransfer.c)
 *     McTemplateK0pppqqdqd_EtwWriteTransfer @ 0x1C01AA784 (McTemplateK0pppqqdqd_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiSend(__int64 a1, unsigned __int64 a2, __int64 *a3, unsigned int a4, int a5)
{
  unsigned int v9; // ebx
  unsigned int i; // ebx
  __int64 v12; // [rsp+28h] [rbp-90h]
  int v13; // [rsp+30h] [rbp-88h]
  char v14; // [rsp+38h] [rbp-80h]
  __int128 v15; // [rsp+60h] [rbp-58h] BYREF

  if ( dword_1C01FECA4 )
  {
    if ( byte_1C0206D46 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( dword_1C01FECA4 == 1 )
        {
          v15 = 0LL;
          if ( byte_1C0206D46 < 0 )
          {
            v14 = *((_DWORD *)a3 + 3);
            v13 = *((_DWORD *)a3 + 2);
            v12 = *a3;
            v15 = a2;
            McTemplateK0pppqqdqd_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&NDKPI_SEND,
              (unsigned int)&v15,
              a1,
              a2,
              v12,
              v13,
              v14,
              a4,
              a5,
              i + 1);
          }
        }
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, __int64 *, _QWORD, int))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         a2,
         a3,
         a4,
         a5);
  if ( dword_1C01FECA4 && v9 && dword_1C01FECA4 == 1 && (byte_1C0206D47 & 1) != 0 )
  {
    v15 = a2;
    McTemplateK0ppq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v15,
      a1,
      a2,
      v9);
  }
  return v9;
}
