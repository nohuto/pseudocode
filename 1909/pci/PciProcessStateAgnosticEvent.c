/*
 * XREFs of PciProcessStateAgnosticEvent @ 0x1C001CA80
 * Callers:
 *     PciProcessHotPlugEvent @ 0x1C001C65C (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciAddCommandToAction @ 0x1C001B234 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C001B26C (PciCreateHotPlugAction.c)
 */

__int64 __fastcall PciProcessStateAgnosticEvent(__int64 a1, __int64 a2, __int64 *a3, _BYTE *a4)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx

  *a3 = 0LL;
  v4 = 1LL;
  result = *(unsigned int *)(a2 + 16);
  *a4 = 1;
  if ( (_DWORD)result == 2 || (_DWORD)result == 5 )
    goto LABEL_21;
  if ( (int)result <= 7 )
    goto LABEL_20;
  if ( (int)result <= 9 )
  {
LABEL_21:
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result < 0 )
      return result;
    v14 = *a3;
    *(_DWORD *)(*a3 + 32) = 2;
    if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800) != 0 )
    {
      PciAddCommandToAction(v14, 5, 0LL);
      v14 = *a3;
    }
    PciAddCommandToAction(v14, 1, 0LL);
    v15 = *(_DWORD *)(a2 + 16);
    if ( v15 == 2 || v15 == 9 )
      v4 = 3LL;
    v11 = v4;
    goto LABEL_28;
  }
  switch ( (_DWORD)result )
  {
    case 0xA:
      if ( *(_DWORD *)(a1 + 8) > 1u )
      {
        result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
        if ( (int)result >= 0 )
        {
          if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800) != 0 )
            PciAddCommandToAction(*a3, 5, 0LL);
          v10 = *a3;
LABEL_12:
          PciAddCommandToAction(v10, 1, 0LL);
LABEL_28:
          result = PciAddCommandToAction(*a3, 9, v11);
          *(_DWORD *)(a1 + 8) = 9;
        }
      }
      break;
    case 0xE:
      result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
      if ( (int)result >= 0 )
      {
        v12 = *a3;
        *(_DWORD *)(v12 + 32) = 2;
        PciAddCommandToAction(v12, 5, 1LL);
        PciAddCommandToAction(*a3, 1, v13);
        result = PciAddCommandToAction(*a3, 2, 2LL);
        *(_DWORD *)(a1 + 8) = 7;
      }
      break;
    case 0xF:
      result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
      if ( (int)result < 0 )
        return result;
      v9 = *a3;
      *(_DWORD *)(*a3 + 32) = 2;
      if ( (*(_DWORD *)(**(_QWORD **)(a1 + 16) + 920LL) & 0x800) != 0 )
      {
        PciAddCommandToAction(v9, 5, 0LL);
        v9 = *a3;
      }
      v10 = v9;
      goto LABEL_12;
    default:
LABEL_20:
      *a4 = 0;
      return result;
  }
  return result;
}
