/*
 * XREFs of NdkpiSrqNotificationCallback @ 0x1C01ADAF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00FD6D8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiSrqNotificationCallback(__int64 a1, unsigned int a2)
{
  __int64 v4; // r9
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01FECA4 == 1 && byte_1C0206D46 < 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = v4;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_SRQ_NOTIFICATION_CALLBACK, &v6);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
