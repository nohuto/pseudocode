/*
 * XREFs of NdkpiReceive @ 0x1C00C1E20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01503C0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqd @ 0x1C01B4D74 (McTemplateK0pppqqdqd.c)
 */

__int64 __fastcall NdkpiReceive(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // ebx
  unsigned int i; // r14d
  __int64 v11; // [rsp+60h] [rbp-48h] BYREF
  __int64 v12; // [rsp+68h] [rbp-40h]

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C0206F36 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
        {
          v11 = a2;
          v12 = 0LL;
          McTemplateK0pppqqdqd(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&NDKPI_RECEIVE,
            (unsigned int)&v11,
            a1,
            a2,
            *(_QWORD *)a3,
            *(_DWORD *)(a3 + 8),
            *(_DWORD *)(a3 + 12),
            a4,
            0,
            i + 1);
        }
      }
    }
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 32LL))(a1, a2, a3, a4);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v8
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (byte_1C0206F37 & 1) != 0 )
  {
    v12 = 0LL;
    v11 = a2;
    McTemplateK0ppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v11,
      a1,
      a2,
      v8);
  }
  return v8;
}
