/*
 * XREFs of bi_windup @ 0x1801E1E84
 * Callers:
 *     _tr_flush_block @ 0x1801E1984 (_tr_flush_block.c)
 *     copy_block @ 0x1801E21AC (copy_block.c)
 * Callees:
 *     <none>
 */

char __fastcall bi_windup(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 5908);
  if ( v1 > 8 )
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5904);
    LOBYTE(v1) = *(_BYTE *)(a1 + 5905);
LABEL_5:
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v1;
    goto LABEL_6;
  }
  if ( v1 > 0 )
  {
    LOBYTE(v1) = *(_BYTE *)(a1 + 5904);
    goto LABEL_5;
  }
LABEL_6:
  *(_WORD *)(a1 + 5904) = 0;
  *(_DWORD *)(a1 + 5908) = 0;
  return v1;
}
