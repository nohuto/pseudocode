/*
 * XREFs of sub_18055FDCC @ 0x18055FDCC
 * Callers:
 *     sub_18055FD5C @ 0x18055FD5C (sub_18055FD5C.c)
 * Callees:
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 *     sub_18055FD5C @ 0x18055FD5C (sub_18055FD5C.c)
 */

__int64 __fastcall sub_18055FDCC(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _DWORD *Children; // rsi
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  __int64 v7; // rax
  DirectUI::Value *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v9 = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v9);
    if ( Children )
    {
      v5 = 0LL;
      do
      {
        if ( (unsigned int)v5 >= (*Children & 0xFFFFFFFu) )
          break;
        v6 = Children + 2;
        if ( (*Children & 0x10000000) != 0 )
          v6 = (_QWORD *)*v6;
        v7 = sub_18055FD5C(v6[v5], a2);
        v5 = (unsigned int)(v5 + 1);
        v2 = v7;
      }
      while ( !v7 );
    }
    sub_180302668(&v9);
  }
  return v2;
}
