/*
 * XREFs of ?SetNamespaceRoot@CFilePicker@@UEAAJPEAUIShellItem@@@Z @ 0x180340F60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ @ 0x180341888 (-_FailIfCallerInAppContainer@CFilePicker@@AEAAJXZ.c)
 */

__int64 __fastcall CFilePicker::SetNamespaceRoot(CFilePicker *this, IShellItem *psi)
{
  int v4; // ebx

  v4 = CFilePicker::_FailIfCallerInAppContainer(this);
  if ( v4 >= 0 )
    IUnknown_Set(&this->_params.punkVectorDesiredContactFields, psi);
  return (unsigned int)v4;
}
