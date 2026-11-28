/*
 * XREFs of sub_1800BC740 @ 0x1800BC740
 * Callers:
 *     sub_1800263E0 @ 0x1800263E0 (sub_1800263E0.c)
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_1800EB8C8 @ 0x1800EB8C8 (sub_1800EB8C8.c)
 *     sub_18010B31C @ 0x18010B31C (sub_18010B31C.c)
 *     sub_1801E37F0 @ 0x1801E37F0 (sub_1801E37F0.c)
 *     sub_1801E3A94 @ 0x1801E3A94 (sub_1801E3A94.c)
 *     sub_1801E3D7C @ 0x1801E3D7C (sub_1801E3D7C.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_18057AE40 @ 0x18057AE40 (sub_18057AE40.c)
 *     sub_18057AEA0 @ 0x18057AEA0 (sub_18057AEA0.c)
 *     sub_180582C60 @ 0x180582C60 (sub_180582C60.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800BC740(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rcx
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi

  v3 = *(_BYTE **)a1;
  if ( v3 )
  {
    v4 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v5 = 0LL;
      do
      {
        v3 = *(_BYTE **)a1;
        if ( *(_QWORD *)(v5 + *(_QWORD *)a1) )
        {
          LOBYTE(a2) = v3[v5 + 8];
          UxTheme_133(*(_QWORD *)&v3[v5], a2);
          v3 = *(_BYTE **)a1;
        }
        ++v4;
        v5 += 16LL;
      }
      while ( v4 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(v3);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
