/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1C00DC340
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p @ 0x1C01362E0 (McTemplateK0p.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    v3[0] = *(_QWORD *)(a1 + 32);
    v3[1] = 0LL;
    McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK, v3, v3[0]);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}
