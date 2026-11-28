/*
 * XREFs of ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z @ 0x180107314
 * Callers:
 *     ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D90A0 (-QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D9130 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180107220 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::_CanNavigate(CExplorerBrowser *this, char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 39) && (*((_BYTE *)this + 288) & 1) != 0 && (a2 & 4) == 0 )
    return 2147500037LL;
  if ( *((_DWORD *)this + 109) || *((_DWORD *)this + 104) || *((_DWORD *)this + 123) )
    return 2147942570LL;
  return result;
}
