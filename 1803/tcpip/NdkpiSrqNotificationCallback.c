/*
 * XREFs of NdkpiSrqNotificationCallback @ 0x1C019F0F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C00EACE8 (McTemplateK0pq.c)
 */

__int64 __fastcall NdkpiSrqNotificationCallback(__int64 a1, unsigned int a2)
{
  __int64 v4; // r9
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x800000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = v4;
    McTemplateK0pq(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_SRQ_NOTIFICATION_CALLBACK, &v6, v4, a2);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
