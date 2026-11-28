/*
 * XREFs of sub_1801F6988 @ 0x1801F6988
 * Callers:
 *     sub_180076240 @ 0x180076240 (sub_180076240.c)
 *     sub_1801F7604 @ 0x1801F7604 (sub_1801F7604.c)
 * Callees:
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_180088E94 @ 0x180088E94 (sub_180088E94.c)
 *     sub_1800A62C0 @ 0x1800A62C0 (sub_1800A62C0.c)
 */

void __fastcall sub_1801F6988(__int64 a1)
{
  int *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx

  if ( (*(_DWORD *)(a1 + 800) & 0x8000000) == 0 && !(unsigned int)sub_180088E94(a1) )
  {
    v2 = *(int **)(a1 + 856);
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    if ( v3 > 0 )
    {
      sub_1800A62C0(v2, (unsigned int (__fastcall *)(__int64, __int64))sub_180201500, 0LL);
      v4 = *(_QWORD *)(a1 + 856);
      if ( v4 )
        sub_180069900(v4);
    }
  }
}
