/*
 * XREFs of sub_1804DF5CC @ 0x1804DF5CC
 * Callers:
 *     sub_1804DAC50 @ 0x1804DAC50 (sub_1804DAC50.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804DF594 @ 0x1804DF594 (sub_1804DF594.c)
 */

char __fastcall sub_1804DF5CC(__int64 a1)
{
  char v1; // bl
  int i; // edi
  _DWORD *v4; // rax
  int v5; // ecx

  v1 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = **(_DWORD ***)(a1 + 16);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      if ( sub_1804DF594(*(int ***)(a1 + 16), i) && *(_WORD *)(sub_1800A7B40(**(int ***)(a1 + 16), i) + 40) )
        return 1;
    }
  }
  return v1;
}
