/*
 * XREFs of TcpInitializeOffloadInterface @ 0x1C010B688
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0101688 (OlmNotifyAddInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

NDIS_STATUS __fastcall TcpInitializeOffloadInterface(NDIS_HANDLE NdisHandle, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, NDIS_HANDLE, struct _NDIS_DRIVER_OPTIONAL_HANDLERS *); // rax
  NDIS_STATUS result; // eax

  v4 = *(__int64 (__fastcall **)(__int64, NDIS_HANDLE, struct _NDIS_DRIVER_OPTIONAL_HANDLERS *))(*(_QWORD *)(a2 + 48)
                                                                                               + 368LL);
  if ( !v4 )
    return NdisSetOptionalHandlers(NdisHandle, &TcpOffloadClientHandlers);
  result = v4(a3, NdisHandle, &TcpOffloadClientHandlers);
  if ( result == -1073741637 )
    return NdisSetOptionalHandlers(NdisHandle, &TcpOffloadClientHandlers);
  return result;
}
