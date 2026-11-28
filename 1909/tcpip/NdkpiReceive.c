/*
 * XREFs of NdkpiReceive @ 0x1C00B8CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01519B0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqd @ 0x1C01B7BD4 (McTemplateK0pppqqdqd.c)
 */

__int64 __fastcall NdkpiReceive(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4)
{
  unsigned int v8; // ebx
  unsigned int i; // r14d
  __int64 v11; // [rsp+28h] [rbp-80h]
  int v12; // [rsp+30h] [rbp-78h]
  char v13; // [rsp+38h] [rbp-70h]
  __int64 v14; // [rsp+60h] [rbp-48h] BYREF
  __int64 v15; // [rsp+68h] [rbp-40h]

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C020ACB6 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v14 = 0LL;
          v15 = 0LL;
          if ( byte_1C020ACB6 < 0 )
          {
            v15 = 0LL;
            v13 = *((_DWORD *)a3 + 3);
            v12 = *((_DWORD *)a3 + 2);
            v11 = *a3;
            v14 = a2;
            McTemplateK0pppqqdqd(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&NDKPI_RECEIVE,
              (unsigned int)&v14,
              a1,
              a2,
              v11,
              v12,
              v13,
              a4,
              0,
              i + 1);
          }
        }
      }
    }
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)(a1 + 16) + 32LL))(a1, a2, a3, a4);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v8
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (byte_1C020ACB7 & 1) != 0 )
  {
    v15 = 0LL;
    v14 = a2;
    McTemplateK0ppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v14,
      a1,
      a2,
      v8);
  }
  return v8;
}
