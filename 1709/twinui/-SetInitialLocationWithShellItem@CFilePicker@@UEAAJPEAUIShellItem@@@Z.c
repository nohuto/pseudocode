/*
 * XREFs of ?SetInitialLocationWithShellItem@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x1803742F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180374CA8 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetInitialLocationWithShellItem(CFilePicker *this, IShellItem *psi)
{
  int v4; // ebx

  v4 = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( v4 >= 0 )
    IUnknown_Set(&this->_params.punkVectorDisplayedFileExtensions, psi);
  return (unsigned int)v4;
}
