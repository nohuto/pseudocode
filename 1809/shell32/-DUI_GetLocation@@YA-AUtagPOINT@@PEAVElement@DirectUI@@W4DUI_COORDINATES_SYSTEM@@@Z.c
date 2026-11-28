/*
 * XREFs of ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180532978
 * Callers:
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180532B0C (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800CA34C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180532764 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 */

struct tagPOINT __fastcall DUI_GetLocation(DirectUI::Element *a1, int a2)
{
  const struct tagPOINT *Location; // rax
  LONG x; // ebp
  struct DirectUI::Element *Parent; // rsi
  LONG cx; // ebx
  struct tagPOINT v9; // [rsp+50h] [rbp+18h]
  struct DirectUI::Value *v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  Location = DirectUI::Element::GetLocation(a1, &v10);
  x = Location->x;
  v9 = *Location;
  if ( a2 != 1 && DirectUI::Element::IsRTL(a1) )
  {
    Parent = DirectUI::Element::GetParent(a1);
    if ( Parent )
    {
      cx = DUI_GetElementExtent(a1).cx;
      v9.x = DUI_GetElementExtent(Parent).cx - x - cx;
    }
  }
  CValuePtr::Release(&v10);
  return v9;
}
