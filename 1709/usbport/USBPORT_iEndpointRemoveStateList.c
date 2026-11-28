/*
 * XREFs of USBPORT_iEndpointRemoveStateList @ 0x1C00255D8
 * Callers:
 *     USBPORT_ProcessNeoStateChangeList @ 0x1C0001380 (USBPORT_ProcessNeoStateChangeList.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_iDereferenceEndpoint @ 0x1C002572C (USBPORT_iDereferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_iEndpointRemoveStateList(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v4 = a2 + 41;
  v5 = a2[41];
  if ( *(_QWORD **)(v5 + 8) != a2 + 41 || (v6 = (_QWORD *)a2[42], (_QWORD *)*v6 != v4) )
    __fastfail(3u);
  *v6 = v5;
  *(_QWORD *)(v5 + 8) = v6;
  *v4 = 0LL;
  a2[42] = 0LL;
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 761361523;
    *(_QWORD *)(v8 + 8) = a2;
    *(_QWORD *)(v8 + 16) = a2[72];
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  v9 = a2[72];
  a2[72] = 0LL;
  return USBPORT_iDereferenceEndpoint(a1, v9);
}
