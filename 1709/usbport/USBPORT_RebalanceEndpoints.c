/*
 * XREFs of USBPORT_RebalanceEndpoints @ 0x1C001D4A8
 * Callers:
 *     USBPORT_Rebalance @ 0x1C001D204 (USBPORT_Rebalance.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C0019D90 (USBPORT_SetGlobalEndpointState.c)
 *     USBPORT_SelectOrdinal @ 0x1C001D18C (USBPORT_SelectOrdinal.c)
 *     USB2LIB_GetCMASK @ 0x1C001D618 (USB2LIB_GetCMASK.c)
 *     USB2LIB_GetSMASK @ 0x1C001D63C (USB2LIB_GetSMASK.c)
 */

void __fastcall USBPORT_RebalanceEndpoints(__int64 a1, _QWORD **a2)
{
  _QWORD *v4; // rbp
  _QWORD *v5; // rax
  ULONG_PTR v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  char CMASK; // al
  int v11; // r12d
  char v12; // si
  char v13; // r13
  unsigned int v14; // ebx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  while ( 1 )
  {
    v4 = *a2;
    if ( *a2 == a2 )
      break;
    if ( (_QWORD **)v4[1] != a2 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *a2 = v5;
    v6 = (ULONG_PTR)(v4 - 45);
    v5[1] = a2;
    v7 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v8 = 728064626;
      *(_QWORD *)(v8 + 8) = v6;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
    }
    USBPORT_AssertSig(v6, *(_DWORD *)(v6 + 16), 0x50456368u);
    v9 = *(_QWORD *)(v6 + 496);
    *(_QWORD *)(v6 + 360) = 0LL;
    *(_QWORD *)(v6 + 368) = 0LL;
    CMASK = USB2LIB_GetCMASK(v9);
    v11 = *(unsigned __int8 *)(v9 + 46);
    v12 = CMASK;
    v13 = *(_BYTE *)(v9 + 44);
    v14 = (unsigned __int16)*(_DWORD *)(v9 + 40);
    *(_BYTE *)(v6 + 484) = USB2LIB_GetSMASK(v9);
    *(_BYTE *)(v6 + 485) = v12;
    if ( v14 < 0x243 )
      *(_DWORD *)(v6 + 32) &= ~0x80u;
    else
      *(_DWORD *)(v6 + 32) |= 0x80u;
    *(_BYTE *)(v6 + 430) = v13;
    *(_DWORD *)(v6 + 436) = 8 * v14;
    *(_DWORD *)(v6 + 440) = v11;
    *(_DWORD *)(v6 + 492) = USBPORT_SelectOrdinal(a1, v6);
    USBPORT_SetGlobalEndpointState(a1, (_DWORD *)v6, 19);
  }
}
