/*
 * XREFs of sub_1C0014338 @ 0x1C0014338
 * Callers:
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 */

__int64 __fastcall sub_1C0014338(_QWORD *a1)
{
  _DWORD *v1; // rdx
  __int64 v2; // rdi
  int i; // ebx
  int v5; // ecx

  v1 = (_DWORD *)a1[16];
  v2 = 0LL;
  for ( i = 4; (unsigned int)v2 < *v1; i = v5 )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v1[2 * v2 + 2] + 64LL) + 24LL);
    if ( v5 == 1 )
    {
      LOBYTE(v1) = 4;
      sub_1C0005520(a1[171], (_DWORD)v1, 7, 69, (__int64)&unk_1C0015288, a1[4]);
      v1 = (_DWORD *)a1[16];
      v5 = 3;
    }
    if ( v5 >= i )
      v5 = i;
    v2 = (unsigned int)(v2 + 1);
  }
  return (unsigned int)i;
}
