/*
 * XREFs of NdkpiSrqNotificationCallback @ 0x1C01BA870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C0134184 (McTemplateK0pq.c)
 */

__int64 __fastcall NdkpiSrqNotificationCallback(__int64 a1, unsigned int a2)
{
  __int64 v4; // r9
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020AC96 < 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = v4;
    McTemplateK0pq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_SRQ_NOTIFICATION_CALLBACK,
      &v6);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
