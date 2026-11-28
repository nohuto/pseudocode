/*
 * XREFs of ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x180313734
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1803139B4 (-_StartService@CPublishedItemsService@@AEAAJXZ.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x180029310 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedItemsService::_InitWaitOnFolderChanges(CPublishedItemsService *this)
{
  HRESULT v2; // ebx
  HWND v3; // rax
  ULONG v4; // eax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  SHChangeNotifyEntry pshcne; // [rsp+38h] [rbp-20h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_UsersLibraries, 0x4000u, 0LL, &ppidl);
  if ( v2 >= 0 )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
    *((_QWORD *)this + 1) = v3;
    if ( v3 )
    {
      pshcne.fRecursive = 0;
      pshcne.pidl = ppidl;
      v4 = SHChangeNotifyRegister(v3, 32771, 67254303, 0x4A0u, 1, &pshcne);
      *((_DWORD *)this + 9) = v4;
      v2 = v4 == 0 ? 0x80004005 : 0;
    }
    else
    {
      v2 = -2147467259;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v2;
}
