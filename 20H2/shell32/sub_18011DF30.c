/*
 * XREFs of sub_18011DF30 @ 0x18011DF30
 * Callers:
 *     sub_18011E794 @ 0x18011E794 (sub_18011E794.c)
 * Callees:
 *     sub_1800A0090 @ 0x1800A0090 (sub_1800A0090.c)
 *     unknown_libname_601 @ 0x18011E154 (unknown_libname_601.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     sub_180217D04 @ 0x180217D04 (sub_180217D04.c)
 *     sub_180217D24 @ 0x180217D24 (sub_180217D24.c)
 */

__int64 *__fastcall sub_18011DF30(__int64 *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbp
  __int64 v14; // rbx

  v4 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < a2 )
    sub_180217D04();
  v7 = a1[3];
  v8 = a2 + v4;
  v9 = sub_1800A0090((__int64)a1, a2 + v4);
  v11 = sub_180217D24(v10, v9 + 1);
  a1[2] = v8;
  v13 = v11;
  a1[3] = v9;
  if ( v7 < 8 )
  {
    unknown_libname_601(v12, v11, a1, v4, a4);
  }
  else
  {
    v14 = *a1;
    unknown_libname_601(v12, v11, *a1, v4, a4);
    std::_Deallocate<16,0>(v14, 2 * v7 + 2);
  }
  *a1 = v13;
  return a1;
}
