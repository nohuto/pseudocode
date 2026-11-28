/*
 * XREFs of ?EnterFolder@CFolderSizeTreeWalkerCB@@UEAAJPEBGPEBUTREEWALKERSTATS@@PEBU_WIN32_FIND_DATAW@@@Z @ 0x180464660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderSizeTreeWalkerCB::EnterFolder(
        CFolderSizeTreeWalkerCB *this,
        const unsigned __int16 *a2,
        const struct TREEWALKERSTATS *a3,
        const struct _WIN32_FIND_DATAW *a4)
{
  __int64 v7; // rcx

  if ( RtlIsPartialPlaceholder(a4->dwFileAttributes, a4->dwReserved0) )
    return 1LL;
  v7 = *((_QWORD *)this + 2);
  if ( *(_DWORD *)(v7 + 8) )
  {
    *(_DWORD *)(v7 + 36) = *((_DWORD *)this + 7) + *((_DWORD *)a3 + 1);
    v7 = *((_QWORD *)this + 2);
  }
  return *(_DWORD *)(v7 + 8) == 0 ? 0x80004005 : 0;
}
