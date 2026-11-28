/*
 * XREFs of sub_18030F39C @ 0x18030F39C
 * Callers:
 *     sub_180309CB4 @ 0x180309CB4 (sub_180309CB4.c)
 *     sub_180315D54 @ 0x180315D54 (sub_180315D54.c)
 * Callees:
 *     sub_180304768 @ 0x180304768 (sub_180304768.c)
 */

__int64 __fastcall sub_18030F39C(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 40);
  LODWORD(v2) = 0;
  v5 = 0LL;
  if ( sub_180304768((_QWORD *)(a1 + 40), &v5) )
  {
    v3 = v5;
    *v1 = v1[1];
    v1[1] = 0LL;
    return (unsigned int)(v3 / 0x3E8);
  }
  return (unsigned int)v2;
}
