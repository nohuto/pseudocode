/*
 * XREFs of ?_SetInfo@ProgressTile@@AEAAJXZ @ 0x1803892A0
 * Callers:
 *     ?UpdateStatus@ProgressTile@@QEAAJHPEBG@Z @ 0x180388C70 (-UpdateStatus@ProgressTile@@QEAAJHPEBG@Z.c)
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x180388D04 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ProgressTile::_SetInfo(ProgressTile *this)
{
  int result; // eax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax

  result = 0;
  if ( *((_DWORD *)this + 114) )
  {
    v3 = StrToID(L"eProgressError");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    result = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( result >= 0 )
    {
      v5 = StrToID(L"eProgressBar");
      v6 = DirectUI::Element::FindDescendent(this, v5);
      return DirectUI::Element::SetLayoutPos(v6, -3);
    }
  }
  return result;
}
