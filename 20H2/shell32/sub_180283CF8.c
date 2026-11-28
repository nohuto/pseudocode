/*
 * XREFs of sub_180283CF8 @ 0x180283CF8
 * Callers:
 *     sub_180286C28 @ 0x180286C28 (sub_180286C28.c)
 * Callees:
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 *     sub_1800A0090 @ 0x1800A0090 (sub_1800A0090.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     sub_180217D04 @ 0x180217D04 (sub_180217D04.c)
 */

__int64 __fastcall sub_180283CF8(__int64 a1, unsigned __int64 a2, __int64 a3, const void *a4)
{
  unsigned __int64 v7; // rbp
  __int64 v8; // rbx
  SIZE_T v9; // rcx
  _WORD *v10; // rax
  _WORD *v11; // rsi
  __int64 result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    sub_180217D04();
  v7 = *(_QWORD *)(a1 + 24);
  v8 = sub_1800A0090(a1, a2);
  v9 = 2 * (v8 + 1);
  if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v9 = -1LL;
  v10 = (_WORD *)sub_1800A002C(v9);
  *(_QWORD *)(a1 + 24) = v8;
  *(_QWORD *)(a1 + 16) = a2;
  v11 = v10;
  memcpy(v10, a4, 2 * a2);
  v11[a2] = 0;
  if ( v7 >= 8 )
    std::_Deallocate<16,0>(*(char **)a1, 2 * v7 + 2);
  result = a1;
  *(_QWORD *)a1 = v11;
  return result;
}
