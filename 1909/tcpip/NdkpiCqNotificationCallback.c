/*
 * XREFs of NdkpiCqNotificationCallback @ 0x1C00B8B80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C0133AF4 (McTemplateK0pq.c)
 */

__int64 __fastcall NdkpiCqNotificationCallback(__int64 a1, unsigned int a2)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C020ACB6 < 0 )
  {
    v5[0] = *(_QWORD *)(a1 + 32);
    v5[1] = 0LL;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CQ_NOTIFICATION_CALLBACK, v5, v5[0], a2);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
