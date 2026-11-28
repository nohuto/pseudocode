/*
 * XREFs of PciProcessEventInDisabledState @ 0x1C001B29C
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C001BCC4 (PciProcessHotPlugEvent.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciAddCommandToAction @ 0x1C001A978 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C001A9B0 (PciCreateHotPlugAction.c)
 */

__int64 __fastcall PciProcessEventInDisabledState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // r8
  int v8; // r11d
  unsigned int v9; // r11d
  char v10; // r11

  *a3 = 0LL;
  result = *(unsigned int *)(a2 + 16);
  if ( (_DWORD)result != 3 )
  {
    if ( (_DWORD)result != 6 )
      return result;
    result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 184LL))();
    if ( !(_BYTE)result )
      return result;
    if ( *(_BYTE *)(a1 + 212) )
    {
      result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
      if ( (int)result >= 0 )
      {
        PciAddCommandToAction(*a3, 2, 1LL);
        result = PciAddCommandToAction(*a3, 6, 0LL);
        *(_DWORD *)(a1 + 8) = 2;
      }
      return result;
    }
  }
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1);
  if ( (_BYTE)result )
  {
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      PciAddCommandToAction(*a3, 5, 1LL);
      PciAddCommandToAction(*a3, v8, v7);
      PciAddCommandToAction(*a3, 8, 0LL);
      PciAddCommandToAction(*a3, 2, v9);
      *(_BYTE *)(a1 + 214) &= ~2u;
      result = PciAddCommandToAction(*a3, 3, (unsigned __int8)(v10 & *(_BYTE *)(a1 + 214)));
      *(_DWORD *)(a1 + 8) = 5;
    }
  }
  return result;
}
