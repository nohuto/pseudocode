/*
 * XREFs of sub_1803E9450 @ 0x1803E9450
 * Callers:
 *     sub_1803EB2C0 @ 0x1803EB2C0 (sub_1803EB2C0.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_1803E933C @ 0x1803E933C (sub_1803E933C.c)
 */

__int64 __fastcall sub_1803E9450(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r8
  __int64 result; // rax
  unsigned int v10; // r8d

  if ( sub_18004E450(a2, &stru_1805F55A0) )
  {
    *v7 = a1;
    return 0LL;
  }
  if ( sub_18004E450(v6, &stru_1805FFB48) )
  {
    *a3 = v8;
    result = 0LL;
  }
  else
  {
    result = sub_1803E933C(v8 + 8, a2);
  }
  if ( (_DWORD)result == -2147467262 )
  {
    if ( sub_18004E450(a2, dword_180605E40) )
    {
      *a3 = a1 + 104;
      return 0LL;
    }
    return v10;
  }
  return result;
}
