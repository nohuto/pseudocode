/*
 * XREFs of ?RuntimeClassInitialize@?$CItemRemovedEventArgsBase@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@@@UEAAJPEBG@Z @ 0x18034FAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::RuntimeClassInitialize(
        CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs> *this,
        const wchar_t *pszItemId)
{
  if ( pszItemId )
    return Windows::Internal::String::_InitializeHelper(&this->_strItemId, pszItemId);
  else
    return 2147500035LL;
}
