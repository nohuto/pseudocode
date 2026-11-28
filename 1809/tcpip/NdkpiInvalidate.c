/*
 * XREFs of NdkpiInvalidate @ 0x1C00D9960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppq @ 0x1C01503C0 (McTemplateK0ppq.c)
 *     McTemplateK0pppqq @ 0x1C01B4CCC (McTemplateK0pppqq.c)
 */

__int64 __fastcall NdkpiInvalidate(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v8; // edi
  _QWORD v10[2]; // [rsp+40h] [rbp-48h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
    McTemplateK0pppqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)v10,
      a1,
      a2,
      a3,
      *(_DWORD *)(a3 + 4),
      a4,
      a2,
      0LL);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(a1 + 16) + 56LL))(a1, a2, a3, a4);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9)
    && v8
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (byte_1C0206F37 & 1) != 0 )
  {
    v10[1] = 0LL;
    v10[0] = a2;
    McTemplateK0ppq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_WORK_REQUEST_INLINE_FAILURE,
      (unsigned int)v10,
      a1,
      a2,
      v8);
  }
  return v8;
}
