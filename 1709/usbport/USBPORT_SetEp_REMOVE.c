/*
 * XREFs of USBPORT_SetEp_REMOVE @ 0x1C001DA68
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     MPf_SetEndpointState @ 0x1C001A6F4 (MPf_SetEndpointState.c)
 *     USBPORT_iEndpointInsertStateList @ 0x1C001B128 (USBPORT_iEndpointInsertStateList.c)
 *     MPf_InterruptNextSOF @ 0x1C001DB40 (MPf_InterruptNextSOF.c)
 *     MPf_Get32BitFrameNumber @ 0x1C001DC1C (MPf_Get32BitFrameNumber.c)
 *     USBPORT_ResetEpStateEvent @ 0x1C001DCE4 (USBPORT_ResetEpStateEvent.c)
 *     USBPORT_SignalEpStateEvent @ 0x1C0026570 (USBPORT_SignalEpStateEvent.c)
 */

__int64 __fastcall USBPORT_SetEp_REMOVE(__int64 a1, ULONG_PTR a2)
{
  int *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  ULONG_PTR v9; // rdx
  int v10; // eax

  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  v4 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F444648u);
  USBPORT_ResetEpStateEvent(v5, a2, 4LL);
  v7 = *(_DWORD *)(a2 + 76);
  v8 = *(_DWORD *)(a2 + 96);
  if ( !v7 )
    goto LABEL_8;
  if ( v7 > 0 )
  {
    if ( v7 <= 3 )
    {
      v8 = 2;
      v9 = a2;
      if ( (*(_DWORD *)(a2 + 32) & 2) == 0 )
      {
        MPf_SetEndpointState((__int64)v4, a2, 4u);
        v10 = MPf_Get32BitFrameNumber(v4);
        *(_DWORD *)(a2 + 76) = 0;
        *(_DWORD *)(a2 + 84) = v10;
        *(_DWORD *)(a2 + 80) = 4;
        USBPORT_iEndpointInsertStateList(a1, (_QWORD *)a2);
        MPf_InterruptNextSOF(v4);
        *(_DWORD *)(a2 + 96) = 2;
        return v8;
      }
      v8 = 7;
      *(_DWORD *)(a2 + 80) = 4;
      *(_DWORD *)(a2 + 96) = 7;
      *(_DWORD *)(a2 + 76) = 4;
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
