/*
 * XREFs of ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180435A78
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1800A9630 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180373540 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804286C0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180035908 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1800A715C (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::IsProcessAppContainer(CallerIdentity *this, bool *a2, bool *a3)
{
  HANDLE v4; // r8
  signed int v5; // eax
  int Error; // ebx
  int TokenInformation; // [rsp+48h] [rbp+10h] BYREF
  DWORD ReturnLength; // [rsp+50h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp+20h] BYREF

  *a2 = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&TokenHandle);
  v5 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v4, &TokenHandle, (void **)v4);
  Error = v5;
  if ( v5 > 0 )
    Error = (unsigned __int16)v5 | 0x80070000;
  if ( Error >= 0 )
  {
    TokenInformation = 0;
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      Error = 0;
LABEL_7:
      *a2 = TokenInformation != 0;
      goto LABEL_8;
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>(&TokenHandle);
  return (unsigned int)Error;
}
