/*
 * XREFs of NdkpiWrite @ 0x1C00C1EC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01503C0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqdxq @ 0x1C01B4F30 (McTemplateK0pppqqdqdxq.c)
 */

__int64 __fastcall NdkpiWrite(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, int a6, int a7)
{
  unsigned int v11; // ebx
  unsigned int i; // r13d
  __int64 v14; // [rsp+70h] [rbp-68h] BYREF
  __int64 v15; // [rsp+78h] [rbp-60h]

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C0206F36 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
        {
          v14 = a2;
          v15 = 0LL;
          McTemplateK0pppqqdqdxq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&NDKPI_WRITE,
            (unsigned int)&v14,
            a1,
            a2,
            *(_QWORD *)a3,
            *(_DWORD *)(a3 + 8),
            *(_DWORD *)(a3 + 12),
            a4,
            a7,
            i + 1,
            a5,
            a6);
        }
      }
    }
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int))(*(_QWORD *)(a1 + 16) + 72LL))(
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
    && (byte_1C0206F37 & 1) != 0 )
  {
    v15 = 0LL;
    v14 = a2;
    McTemplateK0ppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v14,
      a1,
      a2,
      v11);
  }
  return v11;
}
