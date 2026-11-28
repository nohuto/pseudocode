/*
 * XREFs of ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18042F718
 * Callers:
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18042F6A8 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18042F6A8 (-_FindDescendentElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

DirectUI::Element *__fastcall _WalkChildElements(DirectUI::Element *pe, DirectUI::IClassInfo *Class)
{
  DirectUI::Element *v2; // rbx
  _DWORD *Children; // rsi
  __int64 v5; // rdi
  _QWORD *v6; // rcx
  DirectUI::Element *DescendentElement; // rax
  CValuePtr spvList; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( pe )
  {
    spvList._pv = 0LL;
    Children = (_DWORD *)DirectUI::Element::GetChildren(pe, &spvList);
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
        DescendentElement = _FindDescendentElement((DirectUI::Element *)v6[v5], Class);
        v5 = (unsigned int)(v5 + 1);
        v2 = DescendentElement;
      }
      while ( !DescendentElement );
    }
    CValuePtr::Release(&spvList);
  }
  return v2;
}
