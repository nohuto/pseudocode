/*
 * XREFs of PciProcessEventInDisabledState @ 0x1C001BBD4
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C001C65C (PciProcessHotPlugEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     PciAddCommandToAction @ 0x1C001B234 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C001B26C (PciCreateHotPlugAction.c)
 */

void __fastcall PciProcessEventInDisabledState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r8
  int v7; // r11d
  unsigned int v8; // r11d
  char v9; // r11

  *a3 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 3 )
    goto LABEL_11;
  if ( *(_DWORD *)(a2 + 16) != 6 )
  {
    if ( *(_DWORD *)(a2 + 16) == 7
      && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
    {
      PciAddCommandToAction(*a3, 7, 0LL);
      *(_DWORD *)(a1 + 8) = 6;
    }
    return;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1) )
    return;
  if ( !*(_BYTE *)(a1 + 212) )
  {
LABEL_11:
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1)
      && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
    {
      PciAddCommandToAction(*a3, 5, 1LL);
      PciAddCommandToAction(*a3, v7, v6);
      PciAddCommandToAction(*a3, 8, 0LL);
      PciAddCommandToAction(*a3, 2, v8);
      *(_BYTE *)(a1 + 214) &= ~2u;
      PciAddCommandToAction(*a3, 3, (unsigned __int8)(v9 & *(_BYTE *)(a1 + 214)));
      *(_DWORD *)(a1 + 8) = 5;
    }
  }
  else if ( (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
  {
    PciAddCommandToAction(*a3, 2, 1LL);
    PciAddCommandToAction(*a3, 6, 0LL);
    *(_DWORD *)(a1 + 8) = 2;
  }
}
