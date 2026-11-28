/*
 * XREFs of USBPORT_Core_iClearTTBufferComplete @ 0x1C00393FC
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C000FDD0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_ClearTtCommandCallback @ 0x1C003D8A0 (USBPORT_ClearTtCommandCallback.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000B4F0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

void __fastcall USBPORT_Core_iClearTTBufferComplete(__int64 a1, ULONG_PTR a2, char a3)
{
  ULONG_PTR v3; // rdi
  _QWORD **v7; // r9
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  char v10; // bl
  _QWORD **v11; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // r8

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = (_QWORD **)(a2 + 376);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
      break;
    if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
LABEL_12:
      __fastfail(3u);
    *v7 = v9;
    v9[1] = v7;
    *v8 = 0LL;
    v8[1] = 0LL;
  }
  v10 = 0;
  v11 = (_QWORD **)(a2 + 392);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == v11 )
      break;
    if ( (_QWORD **)v12[1] != v11 )
      goto LABEL_12;
    v13 = (_QWORD *)*v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
      goto LABEL_12;
    *v11 = v13;
    v13[1] = v11;
    *v12 = 0LL;
    v12[1] = 0LL;
    v14 = v12 - 2;
    v15 = *(_QWORD **)(v3 + 4400);
    if ( *v15 != v3 + 4392 )
      goto LABEL_12;
    *v14 = v3 + 4392;
    v10 = 1;
    v14[1] = v15;
    *v15 = v14;
    *(_QWORD *)(v3 + 4400) = v14;
  }
  USBPORT_iSetGlobalEndpointStateTx(a1, a2, 23, 0LL, 0LL, 0LL);
  if ( v10 && a3 )
    USBPORT_Xdpc_iSignal(a1, (_DWORD *)(v3 + 3912));
}
