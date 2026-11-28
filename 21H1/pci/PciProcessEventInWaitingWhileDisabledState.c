/*
 * XREFs of PciProcessEventInWaitingWhileDisabledState @ 0x1C002042C
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C00209A8 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C001F550 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C001F588 (PciCreateHotPlugAction.c)
 */

__int64 __fastcall PciProcessEventInWaitingWhileDisabledState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // r8
  int v8; // r11d
  __int64 v9; // rcx
  char v10; // r11
  __int64 v11; // r8
  int v12; // r8d

  *a3 = 0LL;
  result = *(unsigned int *)(a2 + 16);
  if ( (_DWORD)result == 6 )
  {
    KeCancelTimer((PKTIMER)(a1 + 72));
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      result = PciAddCommandToAction(*a3, 2, 0LL);
      *(_DWORD *)(a1 + 8) = v12 + 1;
    }
  }
  else if ( (_DWORD)result == 12 )
  {
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      PciAddCommandToAction(*a3, 5, 1LL);
      PciAddCommandToAction(*a3, v8, v7);
      PciAddCommandToAction(*a3, 8, 0LL);
      *(_BYTE *)(a1 + 214) &= ~2u;
      v9 = *a3;
      v11 = (unsigned __int8)(v10 & *(_BYTE *)(a1 + 214));
      *(_DWORD *)(a1 + 8) = 5;
      return PciAddCommandToAction(v9, 3, v11);
    }
  }
  return result;
}
