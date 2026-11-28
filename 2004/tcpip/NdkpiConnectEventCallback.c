/*
 * XREFs of NdkpiConnectEventCallback @ 0x1C009D6A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1C01AA358 (McTemplateK0pp_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiConnectEventCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v6; // r9
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = FsbAllocate(qword_1C01FF0F8);
  if ( !v4 )
    return (**(__int64 (__fastcall ***)(__int64, __int64 (__fastcall *)(), _QWORD))(a2 + 40))(
             a2,
             NdkpiCloseCompletion,
             0LL);
  *(_DWORD *)v4 = 8;
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = v4;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = NdkpiConnectorDispatch;
  if ( dword_1C01FECA4 == 1 && byte_1C0206D46 < 0 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    v7[1] = 0LL;
    v7[0] = v6;
    McTemplateK0pp_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CONNECT_EVENT_CALLBACK, v7, v6, a2);
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
