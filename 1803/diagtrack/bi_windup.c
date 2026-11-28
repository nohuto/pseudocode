/*
 * XREFs of bi_windup @ 0x18018A578
 * Callers:
 *     _tr_flush_block @ 0x18018A1D0 (_tr_flush_block.c)
 *     copy_block @ 0x18018ACD0 (copy_block.c)
 * Callees:
 *     <none>
 */

char __fastcall bi_windup(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 5900);
  if ( v1 > 8 )
  {
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    LOBYTE(v1) = *(_BYTE *)(a1 + 5897);
LABEL_5:
    *(_BYTE *)((int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v1;
    goto LABEL_6;
  }
  if ( v1 > 0 )
  {
    LOBYTE(v1) = *(_BYTE *)(a1 + 5896);
    goto LABEL_5;
  }
LABEL_6:
  *(_WORD *)(a1 + 5896) = 0;
  *(_DWORD *)(a1 + 5900) = 0;
  return v1;
}
