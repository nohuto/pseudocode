/*
 * XREFs of sub_180121710 @ 0x180121710
 * Callers:
 *     sub_180120944 @ 0x180120944 (sub_180120944.c)
 * Callees:
 *     sub_1800A0090 @ 0x1800A0090 (sub_1800A0090.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     sub_180217D04 @ 0x180217D04 (sub_180217D04.c)
 *     sub_180217D24 @ 0x180217D24 (sub_180217D24.c)
 */

const void **__fastcall sub_180121710(const void **Src, unsigned __int64 a2)
{
  const void *v2; // r14
  unsigned __int64 v4; // r15
  char *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  void *v8; // rax
  void *v9; // rbp
  size_t v10; // r8
  const void *v11; // rbx
  const void **result; // rax

  v2 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v2 < a2 )
    sub_180217D04();
  v4 = (unsigned __int64)Src[3];
  v5 = (char *)v2 + a2;
  v6 = sub_1800A0090((__int64)Src, (__int64)v2 + a2);
  v8 = (void *)sub_180217D24(v7, v6 + 1);
  Src[2] = v5;
  v9 = v8;
  Src[3] = (const void *)v6;
  v10 = 2LL * (_QWORD)v2 + 2;
  if ( v4 < 8 )
  {
    memcpy(v8, Src, v10);
  }
  else
  {
    v11 = *Src;
    memcpy(v8, *Src, v10);
    std::_Deallocate<16,0>(v11, 2 * v4 + 2);
  }
  result = Src;
  *Src = v9;
  return result;
}
