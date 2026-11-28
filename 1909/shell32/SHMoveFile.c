/*
 * XREFs of SHMoveFile @ 0x180194470
 * Callers:
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x180421058 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18042668C (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 */

__int64 __fastcall SHMoveFile(const WCHAR *dwItem1, const WCHAR *dwItem2, LONG wEventId)
{
  __int64 v3; // rax
  unsigned int v7; // ebx

  v3 = -1LL;
  do
    ++v3;
  while ( dwItem2[v3] );
  if ( (unsigned __int64)(v3 + 12) > 0x104 && (GetFileAttributesW(dwItem1) & 0x10) != 0 )
  {
    SetLastError(0xCEu);
    return 0;
  }
  else
  {
    v7 = MoveFileExW(dwItem1, dwItem2, 2u);
    if ( v7 && wEventId && !(unsigned int)IsNotifySuspended() )
      SHChangeNotify(wEventId, 5u, dwItem1, dwItem2);
  }
  return v7;
}
