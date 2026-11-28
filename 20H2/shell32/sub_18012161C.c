/*
 * XREFs of sub_18012161C @ 0x18012161C
 * Callers:
 *     sub_1801233BC @ 0x1801233BC (sub_1801233BC.c)
 * Callees:
 *     sub_1800A0090 @ 0x1800A0090 (sub_1800A0090.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     sub_180217D04 @ 0x180217D04 (sub_180217D04.c)
 *     sub_180217D24 @ 0x180217D24 (sub_180217D24.c)
 */

const void **__fastcall sub_18012161C(const void **Src, unsigned __int64 a2, __int64 a3, const void *a4, __int64 a5)
{
  const void *v5; // r15
  unsigned __int64 v8; // r13
  char *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rcx
  char *v12; // r14
  size_t v13; // r8
  __int64 v14; // r15
  char *v15; // r12
  size_t v16; // rdi
  const void *v17; // rbx
  const void **result; // rax

  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    sub_180217D04();
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v5 + a2;
  v10 = sub_1800A0090((__int64)Src, (__int64)v5 + a2);
  v12 = (char *)sub_180217D24(v11, v10 + 1);
  Src[2] = v9;
  v13 = 2LL * (_QWORD)v5;
  v14 = (__int64)v5 + a5;
  Src[3] = (const void *)v10;
  v15 = &v12[v13];
  v16 = 2 * a5;
  if ( v8 < 8 )
  {
    memcpy(v12, Src, v13);
    memcpy(v15, a4, v16);
    *(_WORD *)&v12[2 * v14] = 0;
  }
  else
  {
    v17 = *Src;
    memcpy(v12, *Src, v13);
    memcpy(v15, a4, v16);
    *(_WORD *)&v12[2 * v14] = 0;
    std::_Deallocate<16,0>(v17, 2 * v8 + 2);
  }
  result = Src;
  *Src = v12;
  return result;
}
