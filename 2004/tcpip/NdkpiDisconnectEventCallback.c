/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1C01ACA80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0p_EtwWriteTransfer @ 0x1C0100538 (McTemplateK0p_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  __int64 v2; // r9
  GUID v4; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C01FECA4 == 1 && byte_1C0206D46 < 0 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v4.Data4 = 0LL;
    *(_QWORD *)&v4.Data1 = v2;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK, &v4);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}
