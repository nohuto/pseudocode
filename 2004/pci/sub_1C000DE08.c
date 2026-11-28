/*
 * XREFs of sub_1C000DE08 @ 0x1C000DE08
 * Callers:
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 * Callees:
 *     sub_1C000DE7C @ 0x1C000DE7C (sub_1C000DE7C.c)
 *     sub_1C00527A4 @ 0x1C00527A4 (sub_1C00527A4.c)
 */

char __fastcall sub_1C000DE08(__int64 a1)
{
  __int64 v2; // rax
  char result; // al
  unsigned int v4; // ecx
  unsigned int v5; // ecx

  if ( qword_1C00346F8 && *(_QWORD *)(a1 + 144) == *(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL) )
  {
    if ( *(_DWORD *)qword_1C00346F8 == 1413563479 )
    {
      v4 = *(_DWORD *)(a1 + 28);
      if ( (_BYTE)v4 == *((_BYTE *)qword_1C00346F8 + 42)
        && (unsigned __int16)(v4 >> 8) == *((_WORD *)qword_1C00346F8 + 20)
        && (*(_BYTE *)(a1 + 32) & 0x1F) == *((_BYTE *)qword_1C00346F8 + 43)
        && (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 == *((_BYTE *)qword_1C00346F8 + 44) )
      {
        return 1;
      }
    }
    else if ( *(_DWORD *)qword_1C00346F8 == 1414677591 )
    {
      v5 = *(_DWORD *)(a1 + 28);
      if ( (_BYTE)v5 == *((_BYTE *)qword_1C00346F8 + 64)
        && (unsigned __int16)(v5 >> 8) == *((unsigned __int8 *)qword_1C00346F8 + 67)
        && *(_WORD *)(a1 + 36) == *((_WORD *)qword_1C00346F8 + 31)
        && *(_WORD *)(a1 + 38) == *((_WORD *)qword_1C00346F8 + 30)
        && (*(_BYTE *)(a1 + 32) & 0x1F) == *((_BYTE *)qword_1C00346F8 + 65)
        && (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5 == *((_BYTE *)qword_1C00346F8 + 66) )
      {
        return 1;
      }
    }
  }
  v2 = *(_QWORD *)(a1 + 1424);
  if ( (v2 & 8) != 0 || (v2 & 0x1000) != 0 && (*(_DWORD *)(a1 + 32) & 0x1Fu) >= 0x10 )
    return 1;
  if ( *(_WORD *)(a1 + 36) == 0x8086 && *(_WORD *)(a1 + 38) == 8 && *(_BYTE *)(a1 + 41) == 0xFF )
    return 1;
  if ( *(_BYTE *)(a1 + 48) > 2u )
    return 1;
  if ( (unsigned __int8)sub_1C000DE7C(a1) )
    return 1;
  result = sub_1C00527A4(a1);
  if ( result )
    return 1;
  return result;
}
