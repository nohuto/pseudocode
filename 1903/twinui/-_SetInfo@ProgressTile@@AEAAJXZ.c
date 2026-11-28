/*
 * XREFs of ?_SetInfo@ProgressTile@@AEAAJXZ @ 0x1803A9F5C
 * Callers:
 *     ?UpdateStatus@ProgressTile@@QEAAJHPEBG@Z @ 0x1803A9938 (-UpdateStatus@ProgressTile@@QEAAJHPEBG@Z.c)
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803A99CC (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     <none>
 */

double __fastcall ProgressTile::_SetInfo(ProgressTile *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  double result; // xmm0_8
  int v5; // eax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax

  if ( this->_fHasErrored )
  {
    v2 = StrToID(L"eProgressError");
    Descendent = DirectUI::Element::FindDescendent(this, v2);
    result = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( v5 >= 0 )
    {
      v6 = StrToID(L"eProgressBar");
      v7 = DirectUI::Element::FindDescendent(this, v6);
      return DirectUI::Element::SetLayoutPos(v7, -3);
    }
  }
  return result;
}
