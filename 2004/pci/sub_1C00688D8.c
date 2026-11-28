/*
 * XREFs of sub_1C00688D8 @ 0x1C00688D8
 * Callers:
 *     sub_1C0050E90 @ 0x1C0050E90 (sub_1C0050E90.c)
 *     sub_1C0062544 @ 0x1C0062544 (sub_1C0062544.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 */

__int64 __fastcall sub_1C00688D8(__int64 a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rax

  v1 = *(_QWORD *)(a1 + 200);
  v2 = 0;
  if ( v1 )
    v4 = v1 + 336;
  else
    v4 = (*(_QWORD *)(a1 + 192) + 104LL) & -(__int64)(*(_QWORD *)(a1 + 192) != 0LL);
  *(_QWORD *)(v4 + 8) = 0LL;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_QWORD *)(v4 + 32) = 0LL;
  *(_QWORD *)v4 = a1;
  KeInitializeSpinLock((PKSPIN_LOCK)(v4 + 24));
  v5 = *(_QWORD *)(a1 + 200);
  if ( v5 )
  {
    v2 = *(unsigned __int16 *)(v5 + 316);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 192);
    if ( v6 )
      v2 = *(unsigned __int16 *)(v6 + 84);
  }
  return sub_1C000AB60(a1, (unsigned __int8 *)(v4 + 8), v2 + 4, 4u);
}
