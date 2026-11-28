/*
 * XREFs of ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x180060DB0
 * Callers:
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x180060C10 (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005FCDC (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetPackageVolumeSisPath @ 0x180060EA0 (GetPackageVolumeSisPath.c)
 *     GetVolumeInformationW @ 0x1800610B0 (GetVolumeInformationW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D98DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::GetSystemStorageId(LPDWORD lpVolumeSerialNumber)
{
  WCHAR *v1; // rbx
  int PackageVolumeSisPath; // eax
  unsigned int v4; // edi
  __int64 v5; // rax
  LPCWSTR v6; // rsi
  unsigned int v7; // eax
  const char *v8; // r9
  unsigned int LastError; // eax
  unsigned int lpMaximumComponentLength; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR lpRootPathName; // [rsp+70h] [rbp+18h] BYREF

  v1 = 0LL;
  v13 = 0;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v13, 0LL);
  v4 = PackageVolumeSisPath;
  if ( !PackageVolumeSisPath )
  {
    v4 = -2147418113;
    goto LABEL_10;
  }
  if ( PackageVolumeSisPath == 122 )
  {
    v5 = 2LL * v13;
    lpRootPathName = 0LL;
    if ( !is_mul_ok(v13, 2uLL) )
      v5 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v5, (void **)&lpRootPathName);
    v6 = lpRootPathName;
    if ( lpRootPathName )
    {
      Common::GlobalHeap::Free(0LL);
      v7 = GetPackageVolumeSisPath(1LL, &v13, v6);
      if ( v7 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xB7,
                      (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                      (const char *)v7,
                      lpMaximumComponentLength);
      }
      else
      {
        *((_WORD *)v6 + 3) = 0;
        if ( GetVolumeInformationW(v6, 0LL, 0, lpVolumeSerialNumber, 0LL, 0LL, 0LL, 0) )
        {
          v4 = 0;
LABEL_9:
          v1 = (WCHAR *)v6;
          goto LABEL_10;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xBF,
                      (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                      v8);
      }
      v4 = LastError;
      goto LABEL_9;
    }
    v4 = -2147024882;
    goto LABEL_9;
  }
  if ( PackageVolumeSisPath > 0 )
    v4 = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
LABEL_10:
  Common::GlobalHeap::Free(v1);
  return v4;
}
