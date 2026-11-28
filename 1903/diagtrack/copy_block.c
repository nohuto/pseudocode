/*
 * XREFs of copy_block @ 0x1801ED3EC
 * Callers:
 *     _tr_stored_block @ 0x1801ECFAC (_tr_stored_block.c)
 * Callees:
 *     bi_windup @ 0x1801ED0C4 (bi_windup.c)
 */

char __fastcall copy_block(__int64 a1, _BYTE *a2, int a3)
{
  __int64 v5; // r11
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rax
  bool i; // zf

  bi_windup(a1);
  v6 = *(unsigned int *)(v5 + 40);
  v7 = *(_QWORD *)(v5 + 16);
  *(_DWORD *)(v5 + 5900) = 8;
  *(_BYTE *)(v6 + v7) = a3;
  *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = BYTE1(a3);
  *(_BYTE *)((unsigned int)++*(_DWORD *)(v5 + 40) + *(_QWORD *)(v5 + 16)) = ~(_BYTE)a3;
  ++*(_DWORD *)(v5 + 40);
  v8 = *(_QWORD *)(v5 + 16);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + v8) = (unsigned __int16)~(_WORD)a3 >> 8;
  for ( i = a3 == 0; !i; i = a3-- == 1 )
  {
    LOBYTE(v8) = *a2++;
    *(_BYTE *)((unsigned int)(*(_DWORD *)(v5 + 40))++ + *(_QWORD *)(v5 + 16)) = v8;
  }
  return v8;
}
