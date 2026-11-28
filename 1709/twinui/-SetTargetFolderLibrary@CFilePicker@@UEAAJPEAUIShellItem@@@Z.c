/*
 * XREFs of ?SetTargetFolderLibrary@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x180374390
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180374CA8 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetTargetFolderLibrary(CFilePicker *this, IShellItem *psiLibrary)
{
  int v4; // ebx

  v4 = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( v4 >= 0 )
    IUnknown_Set(&this->_params.psiDefaultLocation, psiLibrary);
  return (unsigned int)v4;
}
