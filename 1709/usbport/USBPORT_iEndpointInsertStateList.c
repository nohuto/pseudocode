/*
 * XREFs of USBPORT_iEndpointInsertStateList @ 0x1C001B128
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C00081F4 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C001DA68 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_iReferenceEndpoint @ 0x1C001ACC0 (USBPORT_iReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_iEndpointInsertStateList(__int64 a1, _QWORD *a2)
{
  ULONG_PTR v2; // rsi
  _QWORD *v5; // rbx
  int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rdx
  _QWORD *v9; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = a2 + 41;
  if ( a2[41] && a2[42] )
  {
    return (unsigned int)-1073741823;
  }
  else
  {
    v6 = USBPORT_iReferenceEndpoint(a1, (__int64)a2, a2 + 72, (__int64)a2, 1953714245);
    if ( v6 >= 0 )
    {
      v7 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v7 + 40) )
      {
        v8 = *(_QWORD *)(v7 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
        *(_QWORD *)(v8 + 24) = 0LL;
        *(_DWORD *)v8 = 727807091;
        *(_QWORD *)(v8 + 8) = a2;
        *(_QWORD *)(v8 + 16) = v2 + 4568;
      }
      v9 = *(_QWORD **)(v2 + 4576);
      if ( *v9 != v2 + 4568 )
        __fastfail(3u);
      *v5 = v2 + 4568;
      a2[42] = v9;
      *v9 = v5;
      *(_QWORD *)(v2 + 4576) = v5;
    }
  }
  return (unsigned int)v6;
}
