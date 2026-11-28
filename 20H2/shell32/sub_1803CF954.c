/*
 * XREFs of sub_1803CF954 @ 0x1803CF954
 * Callers:
 *     sub_1800D9184 @ 0x1800D9184 (sub_1800D9184.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800AEC7C @ 0x1800AEC7C (sub_1800AEC7C.c)
 */

int __fastcall sub_1803CF954(__int64 a1)
{
  int *v1; // rax
  int v3; // ecx
  int v4; // edi

  v1 = *(int **)(a1 + 120);
  if ( v1 )
    v3 = *v1;
  else
    v3 = 0;
  if ( v3 > 0 )
  {
    if ( v1 )
      v4 = *v1;
    else
      v4 = 0;
    while ( --v4 >= 0 )
    {
      if ( *(_DWORD *)(sub_1800A0920(*(_QWORD *)(a1 + 120), v4) + 28) == 1 )
        --*(_DWORD *)(a1 + 84);
      sub_1800AA5A0(*(int **)(a1 + 120), v4);
    }
    LODWORD(v1) = sub_1800AEC7C(a1);
  }
  return (int)v1;
}
