/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1C00D18C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p @ 0x1C0138818 (McTemplateK0p.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  __int64 v3; // r9
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v4[1] = 0LL;
    v4[0] = v3;
    McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK, v4, v3);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}
