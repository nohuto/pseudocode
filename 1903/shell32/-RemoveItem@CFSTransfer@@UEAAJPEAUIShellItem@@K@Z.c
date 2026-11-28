/*
 * XREFs of ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x180421420
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180420F50 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180024E94 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x180024EF4 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800A2BF0 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     SHDeleteFile @ 0x180194A44 (SHDeleteFile.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x18041F640 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x180421C80 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1804231C8 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z @ 0x18042484C (-_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180424CE4 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1804255AC (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x180426944 (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x180427514 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x180427B10 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::RemoveItem(CFSTransfer *this, struct IShellItem *a2, unsigned int a3)
{
  CFSTransfer *v3; // rbp
  int inited; // ebx
  CFSTransfer *v7; // rcx
  int FileSystemOrPlaceholderPath; // eax
  CFSTransfer *v9; // rcx
  CFSTransfer *v10; // rcx
  CFSTransfer *v11; // rcx
  ULONG ReparsePointTag; // eax
  int v13; // eax
  LPCWSTR pszFile; // [rsp+30h] [rbp-28h] BYREF

  v3 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, 0LL, 3u, a3);
  if ( inited < 0 )
    goto LABEL_29;
  inited = -2147467259;
  if ( !IsFileSystemItem(a2) && !*((_BYTE *)this + 200) )
    goto LABEL_29;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v7, a2) )
    goto LABEL_29;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, 0x8027001D);
    goto LABEL_29;
  }
  while ( IsFolderNotStreamItem(a2) )
  {
    inited = CFSTransfer::_RemoveDirectory(v9, pszFile);
    if ( inited >= 0 )
      goto LABEL_22;
    if ( !CFSTransfer::_GetReparsePointTag(v10, a2)
      || (ReparsePointTag = CFSTransfer::_GetReparsePointTag(v11, a2),
          RtlIsNonEmptyDirectoryReparsePointAllowed(ReparsePointTag)) )
    {
      if ( inited != -2147024891 && inited != -2147024864 )
      {
        *((_DWORD *)this + 20) = 1;
        inited = 2555907;
      }
    }
LABEL_15:
    if ( inited < 0 )
    {
      v13 = CFSTransfer::_HandleBaseApiErrorsSrc(v3, inited, 0x10000u, 0LL);
      if ( v13 != 2555907 )
        inited = v13;
      if ( inited < 0 )
        inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, inited);
    }
    if ( inited != 2555908 )
      goto LABEL_23;
  }
  CFSTransfer::_GetReparsePointTag(v9, a2);
  if ( !(unsigned int)SHDeleteFile(pszFile) )
  {
    inited = ResultFromKnownLastError();
    goto LABEL_15;
  }
LABEL_22:
  inited = 2555912;
LABEL_23:
  if ( (unsigned int)ShouldProceedWithOperation(inited) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_29:
  CFSTransfer::_ClearTransferInfo(v3);
  return (unsigned int)inited;
}
