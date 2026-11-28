/*
 * XREFs of ?Initialize@CAppListHelper@@QEAAJXZ @ 0x18028D874
 * Callers:
 *     ?_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18028E530 (-_InitializeElementInternal@CSimpleAppList@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 */

HRESULT __fastcall CAppListHelper::Initialize(CAppListHelper *this)
{
  HRESULT result; // eax

  result = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0, 0LL, (LPITEMIDLIST *)this + 3);
  if ( result >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    *((_QWORD *)this + 2) = SHCreateWorkerWindowW(CAppListHelper::s_WndProc, -3LL, 0LL);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    if ( *((_QWORD *)this + 2) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
