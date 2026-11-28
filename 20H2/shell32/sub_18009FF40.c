/*
 * XREFs of sub_18009FF40 @ 0x18009FF40
 * Callers:
 *     sub_1800020D0 @ 0x1800020D0 (sub_1800020D0.c)
 *     sub_1801226FC @ 0x1801226FC (sub_1801226FC.c)
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 *     sub_180122B54 @ 0x180122B54 (sub_180122B54.c)
 *     sub_180122C1C @ 0x180122C1C (sub_180122C1C.c)
 *     sub_180123728 @ 0x180123728 (sub_180123728.c)
 *     sub_180125880 @ 0x180125880 (sub_180125880.c)
 * Callees:
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 *     sub_1800A0090 @ 0x1800A0090 (sub_1800A0090.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_18009FF40(char *a1, _WORD *Src)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r15
  __int64 v6; // r14
  SIZE_T v7; // rcx
  char *v8; // rbp
  size_t v9; // rbx
  char *v11; // rbp
  size_t v12; // rbx

  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 7LL;
  *(_WORD *)a1 = 0;
  v4 = -1LL;
  do
    ++v4;
  while ( Src[v4] );
  v5 = *((_QWORD *)a1 + 3);
  if ( v4 <= 7 )
  {
    v11 = a1;
    if ( v5 >= 8 )
      v11 = *(char **)a1;
    *((_QWORD *)a1 + 2) = v4;
    v12 = 2 * v4;
    memmove(v11, Src, v12);
    *(_WORD *)&v11[v12] = 0;
  }
  else
  {
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    v6 = sub_1800A0090(a1, v4);
    v7 = 2 * (v6 + 1);
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v7 = -1LL;
    v8 = (char *)sub_1800A002C(v7);
    *((_QWORD *)a1 + 2) = v4;
    *((_QWORD *)a1 + 3) = v6;
    v9 = 2 * v4;
    memcpy(v8, Src, v9);
    *(_WORD *)&v8[v9] = 0;
    if ( v5 >= 8 )
      std::_Deallocate<16,0>(*(_QWORD *)a1, 2 * v5 + 2);
    *(_QWORD *)a1 = v8;
  }
  return a1;
}
