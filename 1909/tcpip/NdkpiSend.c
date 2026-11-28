/*
 * XREFs of NdkpiSend @ 0x1C00B8F20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01519B0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqd @ 0x1C01B7BD4 (McTemplateK0pppqqdqd.c)
 */

__int64 __fastcall NdkpiSend(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, int a5)
{
  unsigned int v9; // ebx
  unsigned int i; // r15d
  __int64 v12; // [rsp+28h] [rbp-90h]
  int v13; // [rsp+30h] [rbp-88h]
  char v14; // [rsp+38h] [rbp-80h]
  __int64 v15; // [rsp+60h] [rbp-58h] BYREF
  __int64 v16; // [rsp+68h] [rbp-50h]

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C020ACB6 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v15 = 0LL;
          v16 = 0LL;
          if ( byte_1C020ACB6 < 0 )
          {
            v16 = 0LL;
            v14 = *((_DWORD *)a3 + 3);
            v13 = *((_DWORD *)a3 + 2);
            v12 = *a3;
            v15 = a2;
            McTemplateK0pppqqdqd(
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
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, int))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         a2,
         a3,
         a4,
         a5);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v9
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (byte_1C020ACB7 & 1) != 0 )
  {
    v16 = 0LL;
    v15 = a2;
    McTemplateK0ppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v15,
      a1,
      a2,
      v9);
  }
  return v9;
}
