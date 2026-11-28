/*
 * XREFs of NdkpiSend @ 0x1C00C2090
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01503C0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqqdqd @ 0x1C01B4D74 (McTemplateK0pppqqdqd.c)
 */

__int64 __fastcall NdkpiSend(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v9; // ebx
  unsigned int i; // r15d
  __int64 v12; // [rsp+60h] [rbp-58h] BYREF
  __int64 v13; // [rsp+68h] [rbp-50h]

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) )
  {
    if ( byte_1C0206F36 < 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
        {
          v12 = a2;
          v13 = 0LL;
          McTemplateK0pppqqdqd(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&NDKPI_SEND,
            (unsigned int)&v12,
            a1,
            a2,
            *(_QWORD *)a3,
            *(_DWORD *)(a3 + 8),
            *(_DWORD *)(a3 + 12),
            a4,
            a5,
            i + 1);
        }
      }
    }
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(*(_QWORD *)(a1 + 16) + 24LL))(
         a1,
         a2,
         a3,
         a4,
         a5);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v9
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (byte_1C0206F37 & 1) != 0 )
  {
    v13 = 0LL;
    v12 = a2;
    McTemplateK0ppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)&v12,
      a1,
      a2,
      v9);
  }
  return v9;
}
