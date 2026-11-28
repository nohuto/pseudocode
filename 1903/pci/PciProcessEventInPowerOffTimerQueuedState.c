/*
 * XREFs of PciProcessEventInPowerOffTimerQueuedState @ 0x1C001BF9C
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C001C65C (PciProcessHotPlugEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     PciAddCommandToAction @ 0x1C001B234 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C001B26C (PciCreateHotPlugAction.c)
 */

void __fastcall PciProcessEventInPowerOffTimerQueuedState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // r11d
  int v8; // eax
  int v9; // esi

  *a3 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 12
    && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
  {
    v5 = *a3;
    *(_DWORD *)(v5 + 32) = 2;
    PciAddCommandToAction(v5, 2, 0LL);
    v8 = *(_DWORD *)(a1 + 200);
    v9 = v7 - 1;
    if ( ((unsigned __int8)v8 & (unsigned __int8)(v7 - 1)) != 0 && *(_QWORD *)(a1 + 24) != v6 )
    {
      PciAddCommandToAction(*a3, v9 + 10, v6);
      v8 = *(_DWORD *)(a1 + 200);
    }
    if ( ((unsigned __int8)v8 & (unsigned __int8)v7) != 0
      || *(_BYTE *)(a1 + 210) && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1) )
    {
      v9 = 0;
    }
    *(_DWORD *)(a1 + 8) = v9;
    *(_DWORD *)(a1 + 200) = 0;
  }
}
