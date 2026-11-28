/*
 * XREFs of ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x1803A3724
 * Callers:
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x180086C08 (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::_UpdateRecycleBin(CRecycleBinManager *this, int a2)
{
  int v4; // eax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = SHGlobalCounterIncrement(GLOBALCOUNTER_RECYCLEBINENUM);
  if ( a2 )
    *((_DWORD *)this + 9) = v4;
  if ( *((_DWORD *)this + 5) )
  {
    *((_DWORD *)this + 6) = 1;
  }
  else if ( SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0LL, &ppidl) >= 0 )
  {
    SHChangeNotify(4096, 0, ppidl, 0LL);
    CoTaskMemFree(ppidl);
  }
  return 0LL;
}
