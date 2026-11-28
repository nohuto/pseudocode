/*
 * XREFs of USBPORT_Core_iClearTTBufferComplete @ 0x1C00369D0
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003AC00 (USBPORT_ClearTtCommandCallback.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

void __fastcall USBPORT_Core_iClearTTBufferComplete(__int64 a1, _DWORD *a2, char a3)
{
  ULONG_PTR v3; // rbx
  _DWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  char v10; // di
  _DWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // r8

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = a2 + 94;
  while ( *(_DWORD **)v7 != v7 )
  {
    v8 = *(_QWORD **)v7;
    if ( *(_DWORD **)(*(_QWORD *)v7 + 8LL) != v7 || (v9 = *v8, *(_QWORD **)(*v8 + 8LL) != v8) )
      __fastfail(3u);
    *(_QWORD *)v7 = v9;
    *(_QWORD *)(v9 + 8) = v7;
    *v8 = 0LL;
    v8[1] = 0LL;
  }
  v10 = 0;
  v11 = a2 + 98;
  while ( *(_DWORD **)v11 != v11 )
  {
    v12 = *(_QWORD **)v11;
    if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11 || (v13 = *v12, *(_QWORD **)(*v12 + 8LL) != v12) )
      __fastfail(3u);
    *(_QWORD *)v11 = v13;
    *(_QWORD *)(v13 + 8) = v11;
    *v12 = 0LL;
    v12[1] = 0LL;
    v14 = v12 - 2;
    v15 = *(_QWORD **)(v3 + 4400);
    if ( *v15 != v3 + 4392 )
      __fastfail(3u);
    *v14 = v3 + 4392;
    v10 = 1;
    v14[1] = v15;
    *v15 = v14;
    *(_QWORD *)(v3 + 4400) = v14;
  }
  USBPORT_iSetGlobalEndpointStateTx(a1, a2, 23, 0LL, 0LL, 0LL);
  if ( v10 && a3 )
    USBPORT_Xdpc_iSignal(a1, v3 + 3912);
}
