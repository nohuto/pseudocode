/*
 * XREFs of ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180534B94
 * Callers:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805348D0 (-DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180534B94 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AD73C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180534B94 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

struct DirectUI::Element *__fastcall DUI_MapElementPoint(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        __int64 a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Value *a5)
{
  struct DirectUI::Value *v5; // rsi
  struct DirectUI::Element *result; // rax
  DirectUI::Element *v8; // rbp
  const struct tagPOINT *Location; // rax
  LONG x; // ebx
  LONG y; // edi

  v5 = a5;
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
      Location = DirectUI::Element::GetLocation(v8, &a5);
      x = Location->x;
      y = Location->y;
      CValuePtr::Release(&a5);
      *(_DWORD *)v5 += x;
      *((_DWORD *)v5 + 1) += y;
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
      DUI_MapElementPoint(a2, 0LL, 1LL, &a5, &a5);
      *(_DWORD *)v5 -= (_DWORD)a5;
      result = (struct DirectUI::Element *)HIDWORD(a5);
      *((_DWORD *)v5 + 1) -= HIDWORD(a5);
    }
  }
  return result;
}
