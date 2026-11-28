/*
 * XREFs of NdkpiWrite @ 0x1C00B93B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01519B0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqdxq @ 0x1C01B7D90 (McTemplateK0pppqqdqdxq.c)
 */

__int64 __fastcall NdkpiWrite(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, __int64 a5, int a6, int a7)
{
  unsigned int v11; // ebx
  unsigned int i; // ebx
  __int64 v14; // [rsp+28h] [rbp-B0h]
  int v15; // [rsp+30h] [rbp-A8h]
  char v16; // [rsp+38h] [rbp-A0h]
  __int64 v17; // [rsp+70h] [rbp-68h] BYREF
  __int64 v18; // [rsp+78h] [rbp-60h]

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C020ACB6 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v17 = 0LL;
          v18 = 0LL;
          if ( byte_1C020ACB6 < 0 )
          {
            v18 = 0LL;
            v16 = *((_DWORD *)a3 + 3);
            v15 = *((_DWORD *)a3 + 2);
            v14 = *a3;
            v17 = a2;
            McTemplateK0pppqqdqdxq(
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
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, __int64, int, int))(*(_QWORD *)(a1 + 16) + 72LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v11
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (byte_1C020ACB7 & 1) != 0 )
  {
    v18 = 0LL;
    v17 = a2;
    McTemplateK0ppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v17,
      a1,
      a2,
      v11);
  }
  return v11;
}
