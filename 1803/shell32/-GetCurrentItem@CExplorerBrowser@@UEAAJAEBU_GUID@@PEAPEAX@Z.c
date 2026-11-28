/*
 * XREFs of ?GetCurrentItem@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B5700
 * Callers:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006F244 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall CExplorerBrowser::GetCurrentItem(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  const ITEMIDLIST *v4; // rcx

  *a3 = 0LL;
  result = -2147467259;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 36);
  if ( v4 )
    return SHCreateItemFromIDList(v4, a2, a3);
  return result;
}
