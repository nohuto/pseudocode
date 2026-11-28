/*
 * XREFs of ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1803FB1D8
 * Callers:
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1803FB168 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800187D8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1803FB168 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

struct DirectUI::Element *__fastcall _WalkChildElements(struct DirectUI::Element *a1, struct DirectUI::IClassInfo *a2)
{
  struct DirectUI::Element *v2; // rbx
  _DWORD *Children; // rsi
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  struct DirectUI::Element *DescendentElement; // rax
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
        DescendentElement = _FindDescendentElement((struct DirectUI::Element *)v6[v5], a2);
        v5 = (unsigned int)(v5 + 1);
        v2 = DescendentElement;
      }
      while ( !DescendentElement );
    }
    CValuePtr::Release(&v9);
  }
  return v2;
}
