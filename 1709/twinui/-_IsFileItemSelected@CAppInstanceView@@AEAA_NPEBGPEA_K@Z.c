/*
 * XREFs of ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z @ 0x180352AD4
 * Callers:
 *     ?_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z @ 0x180351430 (-_DeselectFileItem@CAppInstanceView@@AEAAJPEBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z @ 0x1803534B0 (-_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CAppInstanceView::_IsFileItemSelected(
        CAppInstanceView *this,
        const wchar_t *pszItemId,
        unsigned __int64 *pIndex)
{
  unsigned __int64 celem; // rbp
  unsigned __int64 v7; // rdi
  __int64 i; // rsi

  if ( pIndex )
    *pIndex = 0LL;
  celem = this->_itemIdsSelected._celem;
  v7 = 0LL;
  if ( !celem )
    return 0;
  for ( i = 0LL;
        CompareStringOrdinal(pszItemId, -1, this->_itemIdsSelected._parray[i].itemId._pszStringData, -1, 1) != 2;
        ++i )
  {
    if ( ++v7 >= celem )
      return 0;
  }
  if ( pIndex )
    *pIndex = v7;
  return 1;
}
