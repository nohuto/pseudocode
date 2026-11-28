/*
 * XREFs of ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1800FB258
 * Callers:
 *     ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x1800F8B80 (-GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1800FB460 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800F97E4 (-Release@CValuePtr@@QEAAXXZ.c)
 */

struct AutoPlayTile *__fastcall CAutoPlayHandlerChooser::_GetFirstTile(DirectUI::Element **this)
{
  _QWORD *v1; // rbx
  wchar_t **v2; // rsi
  unsigned int v3; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  _QWORD *v8; // rbx
  DirectUI::Value *v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  v2 = off_180441E98;
  v3 = 0;
  while ( 1 )
  {
    v5 = StrToID(*v2);
    Descendent = DirectUI::Element::FindDescendent(this[29], v5);
    if ( Descendent )
      break;
LABEL_6:
    ++v3;
    ++v2;
    if ( v3 >= 6 )
      return (struct AutoPlayTile *)v1;
  }
  v10 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v10);
  if ( !Children || (*Children & 0xFFFFFFF) == 0 )
  {
    CValuePtr::Release(&v10);
    goto LABEL_6;
  }
  v8 = Children + 2;
  if ( (*Children & 0x10000000) != 0 )
    v8 = (_QWORD *)*v8;
  v1 = (_QWORD *)*v8;
  CValuePtr::Release(&v10);
  return (struct AutoPlayTile *)v1;
}
