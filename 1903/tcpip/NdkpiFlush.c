/*
 * XREFs of NdkpiFlush @ 0x1C00CED20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p @ 0x1C0138E88 (McTemplateK0p.c)
 */

__int64 __fastcall NdkpiFlush(__int64 a1)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    v3[1] = 0LL;
    v3[0] = a1;
    McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_FLUSH, v3, a1);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 16LL))(a1);
}
