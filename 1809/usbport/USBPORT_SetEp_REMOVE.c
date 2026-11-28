/*
 * XREFs of USBPORT_SetEp_REMOVE @ 0x1C000901C
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     MPf_Get32BitFrameNumber @ 0x1C0008F38 (MPf_Get32BitFrameNumber.c)
 *     MPf_InterruptNextSOF @ 0x1C00090F4 (MPf_InterruptNextSOF.c)
 *     USBPORT_iEndpointInsertStateList @ 0x1C0009E3C (USBPORT_iEndpointInsertStateList.c)
 *     USBPORT_SignalEpStateEvent @ 0x1C0009FD8 (USBPORT_SignalEpStateEvent.c)
 *     USBPORT_ResetEpStateEvent @ 0x1C000A038 (USBPORT_ResetEpStateEvent.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     MPf_SetEndpointState @ 0x1C0014500 (MPf_SetEndpointState.c)
 */

__int64 __fastcall USBPORT_SetEp_REMOVE(__int64 a1, _DWORD *a2)
{
  ULONG_PTR v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  _DWORD *v9; // rdx
  int v10; // eax

  USBPORT_AssertSig((ULONG_PTR)a2);
  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4);
  USBPORT_ResetEpStateEvent(v5, a2, 4LL);
  v7 = a2[19];
  v8 = a2[24];
  if ( !v7 )
    goto LABEL_8;
  if ( v7 > 0 )
  {
    if ( v7 <= 3 )
    {
      v8 = 2;
      v9 = a2;
      if ( (a2[8] & 2) == 0 )
      {
        MPf_SetEndpointState(v4, a2, 4LL);
        v10 = MPf_Get32BitFrameNumber(v4);
        a2[19] = 0;
        a2[21] = v10;
        a2[20] = 4;
        USBPORT_iEndpointInsertStateList(a1, a2);
        MPf_InterruptNextSOF(v4);
        a2[24] = 2;
        return v8;
      }
      v8 = 7;
      a2[20] = 4;
      a2[24] = 7;
      a2[19] = 4;
LABEL_9:
      USBPORT_SignalEpStateEvent(v6, v9, 4LL);
      return v8;
    }
    if ( v7 > 5 )
      return v8;
LABEL_8:
    v9 = a2;
    goto LABEL_9;
  }
  return v8;
}
