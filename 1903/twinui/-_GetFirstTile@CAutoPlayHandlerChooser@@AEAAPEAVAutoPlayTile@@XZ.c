/*
 * XREFs of ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1801719B0
 * Callers:
 *     ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x18016EED0 (-GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x180171BEC (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 */

AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetFirstTile(CAutoPlayHandlerChooser *this)
{
  _QWORD *v1; // rbx
  const wchar_t *const *v2; // rsi
  unsigned int v3; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _QWORD *v8; // rbx
  CValuePtr spvValue; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = g_rgGroupItemElements;
  v3 = 0;
  while ( 1 )
  {
    v5 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v5);
    if ( Descendent )
      break;
LABEL_6:
    ++v3;
    ++v2;
    if ( v3 >= 6 )
      return (AutoPlayTile *)v1;
  }
  spvValue._pv = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &spvValue);
  if ( !Children || (*Children & 0xFFFFFFF) == 0 )
  {
    CValuePtr::Release(&spvValue);
    goto LABEL_6;
  }
  v8 = Children + 2;
  if ( (*Children & 0x10000000) != 0 )
    v8 = (_QWORD *)*v8;
  v1 = (_QWORD *)*v8;
  CValuePtr::Release(&spvValue);
  return (AutoPlayTile *)v1;
}
