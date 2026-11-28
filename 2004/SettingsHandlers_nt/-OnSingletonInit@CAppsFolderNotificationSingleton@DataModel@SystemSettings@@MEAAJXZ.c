/*
 * XREFs of ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18016B140
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180067414 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAppsFolderNotificationSingleton::OnSingletonInit(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *this)
{
  unsigned int v2; // ecx
  HWND v3; // rdi
  signed int LastError; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+44h] [rbp-14h]
  const ITEMIDLIST *dwindex; // [rsp+60h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp+10h] BYREF

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
    (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonMta,
    ((unsigned __int64)this + 168) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  if ( !byte_18039629A && qword_180396280 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180396280, (LPDWORD)&dwindex);
  v2 = dword_180396310;
  if ( dword_180396310 >= 0 )
  {
    v3 = hwnd;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, (LPITEMIDLIST *)&dwindex) >= 0
      && SHGetKnownFolderIDList(&FOLDERID_LocalAppData, 0x4000u, 0LL, &ppidl) >= 0 )
    {
      pshcne.pidl = dwindex;
      v7 = ppidl;
      pshcne.fRecursive = 1;
      v8 = 1;
      *((_DWORD *)this + 50) = SHChangeNotifyRegister(v3, 36867, 145439, 0x404u, 2, &pshcne);
    }
    if ( *((_DWORD *)this + 50) )
    {
      return 0;
    }
    else
    {
      LastError = GetLastError();
      v2 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        return (unsigned int)LastError;
    }
  }
  return v2;
}
