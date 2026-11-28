/*
 * XREFs of sub_180311278 @ 0x180311278
 * Callers:
 *     sub_18031390C @ 0x18031390C (sub_18031390C.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_180311278(
        __int64 a1,
        struct DirectUI::Element **a2,
        struct DirectUI::Element **a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element *result; // rax
  DirectUI::Element *v10; // rbx
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rbx
  unsigned __int16 v17; // ax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = (struct DirectUI::Element *)&retaddr;
  if ( a2 )
  {
    v10 = *(DirectUI::Element **)(a1 + 152);
    v11 = StrToID(L"animationProgressSrc");
    result = DirectUI::Element::FindDescendent(v10, v11);
    *a2 = result;
  }
  if ( a3 )
  {
    v12 = *(DirectUI::Element **)(a1 + 152);
    v13 = StrToID(L"animationProgressSrcInner");
    result = DirectUI::Element::FindDescendent(v12, v13);
    *a3 = result;
  }
  if ( a4 )
  {
    v14 = *(DirectUI::Element **)(a1 + 152);
    v15 = StrToID(L"animationProgressDst");
    result = DirectUI::Element::FindDescendent(v14, v15);
    *a4 = result;
  }
  if ( a5 )
  {
    v16 = *(DirectUI::Element **)(a1 + 152);
    v17 = StrToID(L"animationProgressDstInner");
    result = DirectUI::Element::FindDescendent(v16, v17);
    *a5 = result;
  }
  return result;
}
