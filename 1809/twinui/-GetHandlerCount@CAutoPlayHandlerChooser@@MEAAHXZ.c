/*
 * XREFs of ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x1801533B0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180158980 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x180159060 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x18015BB34 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18015414C (-Release@CValuePtr@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::GetHandlerCount(DirectUI::Element **this)
{
  unsigned int v1; // ebx
  wchar_t **v2; // rsi
  unsigned int i; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbp
  _DWORD *Children; // rax
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = off_1804922F8;
  for ( i = 0; i < 6; ++i )
  {
    v5 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(this[29], v5);
    v7 = Descendent;
    if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    {
      v10 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(v7, &v10);
      if ( Children )
        v1 += *Children & 0xFFFFFFF;
      CValuePtr::Release((CValuePtr *)&v10);
    }
    ++v2;
  }
  return v1;
}
