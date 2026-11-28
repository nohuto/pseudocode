/*
 * XREFs of NdkpiConnectEventCallback @ 0x1C00D03A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp @ 0x1C01B4948 (McTemplateK0pp.c)
 */

__int64 __fastcall NdkpiConnectEventCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = FsbAllocate(qword_1C01FF6C8);
  if ( !v4 )
    return (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(__int64), _QWORD))(a2 + 40))(
             a2,
             NdkpiCloseCompletion,
             0LL);
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_DWORD *)v4 = 8;
  *(_QWORD *)(a2 + 8) = v4;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = NdkpiConnectorDispatch;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && byte_1C0206F36 < 0 )
  {
    v6[0] = *(_QWORD *)(a1 + 32);
    v6[1] = 0LL;
    McTemplateK0pp(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CONNECT_EVENT_CALLBACK, v6, v6[0], a2);
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
