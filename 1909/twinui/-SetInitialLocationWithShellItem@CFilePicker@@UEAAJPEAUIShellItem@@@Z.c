/*
 * XREFs of ?SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x180340080
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x1803409F8 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetInitialLocationWithShellItem(IUnknown **this, IUnknown *a2)
{
  int v4; // ebx

  v4 = CFilePicker::_FailIfCallerInAppContainer((CFilePicker *)this);
  if ( v4 >= 0 )
    IUnknown_Set(this + 11, a2);
  return (unsigned int)v4;
}
