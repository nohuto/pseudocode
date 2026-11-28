/*
 * XREFs of sub_18042AA44 @ 0x18042AA44
 * Callers:
 *     sub_18042BD20 @ 0x18042BD20 (sub_18042BD20.c)
 * Callees:
 *     sub_1801B9FAC @ 0x1801B9FAC (sub_1801B9FAC.c)
 */

_QWORD *__fastcall sub_18042AA44(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rdi
  _DWORD *v4; // rax
  _DWORD *v5; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    sub_1801B9FAC((int)retaddr, 4943, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h");
    __debugbreak();
  }
  v3 = a2;
  v4 = CoTaskMemAlloc(4 * a2);
  *a1 = v4;
  if ( v4 )
  {
    v5 = &v4[v3];
    while ( v4 != v5 )
      *v4++ = 0;
  }
  return a1;
}
