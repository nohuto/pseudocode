/*
 * XREFs of USBPORT_RebalanceEndpoints @ 0x1C00212CC
 * Callers:
 *     USBPORT_Rebalance @ 0x1C0021188 (USBPORT_Rebalance.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_SetGlobalEndpointState @ 0x1C000D9F0 (USBPORT_SetGlobalEndpointState.c)
 *     USB2LIB_GetSMASK @ 0x1C0021CE0 (USB2LIB_GetSMASK.c)
 *     USB2LIB_GetCMASK @ 0x1C0021D44 (USB2LIB_GetCMASK.c)
 *     USBPORT_SelectOrdinal @ 0x1C0022334 (USBPORT_SelectOrdinal.c)
 */

void __fastcall USBPORT_RebalanceEndpoints(__int64 a1, _QWORD **a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  ULONG_PTR v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  char CMASK; // al
  int v11; // r15d
  char v12; // di
  char v13; // r14
  unsigned int v14; // esi
  char SMASK; // al
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // eax

  v2 = a1;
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
    v7 = *(_QWORD *)(v2 + 64);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v8 = 728064626;
      *(_QWORD *)(v8 + 8) = v6;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)(v4 - 45), *(_DWORD *)(v6 + 16), 0x50456368u);
    *v4 = 0LL;
    v9 = *(_QWORD *)(v6 + 496);
    *(_QWORD *)(v6 + 368) = 0LL;
    CMASK = USB2LIB_GetCMASK(v9);
    v11 = *(unsigned __int8 *)(v9 + 46);
    v12 = CMASK;
    v13 = *(_BYTE *)(v9 + 44);
    v14 = (unsigned __int16)*(_DWORD *)(v9 + 40);
    SMASK = USB2LIB_GetSMASK(v9);
    v16 = *(_DWORD *)(v6 + 32);
    *(_BYTE *)(v6 + 484) = SMASK;
    v17 = v16;
    v18 = v16 | 0x80;
    *(_BYTE *)(v6 + 485) = v12;
    v2 = a1;
    v19 = v17 & 0xFFFFFF7F;
    *(_BYTE *)(v6 + 430) = v13;
    *(_DWORD *)(v6 + 440) = v11;
    if ( v14 < 0x243 )
      v18 = v19;
    *(_DWORD *)(v6 + 436) = 8 * v14;
    *(_DWORD *)(v6 + 32) = v18;
    *(_DWORD *)(v6 + 492) = USBPORT_SelectOrdinal(a1, v6);
    USBPORT_SetGlobalEndpointState(a1, v6, 0x13u);
  }
}
