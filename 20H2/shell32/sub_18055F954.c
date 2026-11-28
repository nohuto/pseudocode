/*
 * XREFs of sub_18055F954 @ 0x18055F954
 * Callers:
 *     sub_18055F690 @ 0x18055F690 (sub_18055F690.c)
 *     sub_18055F954 @ 0x18055F954 (sub_18055F954.c)
 * Callees:
 *     sub_180302668 @ 0x180302668 (sub_180302668.c)
 *     sub_18055F954 @ 0x18055F954 (sub_18055F954.c)
 */

struct DirectUI::Element *__fastcall sub_18055F954(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        __int64 a3,
        struct DirectUI::Element **a4,
        __int64 a5)
{
  _DWORD *v5; // rsi
  struct DirectUI::Element *result; // rax
  DirectUI::Element *v8; // rbp
  const struct tagPOINT *Location; // rax
  LONG x; // ebx
  LONG y; // edi

  v5 = (_DWORD *)a5;
  result = *a4;
  v8 = a1;
  *(_QWORD *)a5 = *a4;
  if ( a1 )
  {
    do
    {
      if ( v8 == a2 )
        break;
      a5 = 0LL;
      Location = DirectUI::Element::GetLocation(v8, (struct DirectUI::Value **)&a5);
      x = Location->x;
      y = Location->y;
      sub_180302668((DirectUI::Value **)&a5);
      *v5 += x;
      v5[1] += y;
      result = DirectUI::Element::GetParent(v8);
      v8 = result;
    }
    while ( result );
  }
  if ( a2 )
  {
    if ( v8 != a2 )
    {
      a5 = 0LL;
      sub_18055F954((_DWORD)a2, 0, 1, (unsigned int)&a5, (__int64)&a5);
      *v5 -= a5;
      result = (struct DirectUI::Element *)HIDWORD(a5);
      v5[1] -= HIDWORD(a5);
    }
  }
  return result;
}
