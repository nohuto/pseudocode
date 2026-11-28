/*
 * XREFs of IppStartPhysicalInterfaceRequestTimer @ 0x1C0060AE4
 * Callers:
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0060868 (IppCreatePhysicalInterfaceRequest.c)
 * Callees:
 *     RtlStartTimerWheelEntryTimer @ 0x1C0060B90 (RtlStartTimerWheelEntryTimer.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppStartPhysicalInterfaceRequestTimer(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned int v4; // esi
  __int64 v5; // rbp
  __int64 result; // rax

  v4 = a3 + a4;
  v5 = a2 + 32;
  if ( !(a3 + a4) )
    v4 = 1;
  result = RtlStartTimerWheelEntryTimer(a2 + 32, 0LL, v4);
  if ( (_BYTE)result )
  {
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 22664)) )
      RtlResumeTimerWheel(*(_QWORD *)(a1 + 22664), a3);
    result = RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(a1 + 22664), v5);
    if ( (_BYTE)result )
      return IppTimerUpdateNextExpirationTick(a3, v4);
  }
  return result;
}
