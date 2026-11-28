/*
 * XREFs of ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180430768
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1800AAEE4 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803743D0 (-QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804234B0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCaptureByMoving@V?$CAutoHandle@PEAX@@@@QEAA@XZ @ 0x180084B90 (--1-$CCaptureByMoving@V-$CAutoHandle@PEAX@@@@QEAA@XZ.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x1800A4DEC (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::IsProcessAppContainer(void *hProcess, bool *pfAppContainer)
{
  HANDLE v3; // r8
  signed int v4; // eax
  signed int Error; // ebx
  unsigned int IsAppContainer; // [rsp+48h] [rbp+10h] BYREF
  unsigned int cbToken; // [rsp+50h] [rbp+18h] BYREF
  CAutoHandle<void *> shToken; // [rsp+58h] [rbp+20h] BYREF

  *pfAppContainer = 0;
  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&shToken);
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(v3, &shToken._obj);
  Error = v4;
  if ( v4 > 0 )
    Error = (unsigned __int16)v4 | 0x80070000;
  if ( Error >= 0 )
  {
    IsAppContainer = 0;
    if ( GetTokenInformation(shToken._obj, TokenIsAppContainer, &IsAppContainer, 4u, &cbToken) )
    {
      Error = 0;
LABEL_7:
      *pfAppContainer = IsAppContainer != 0;
      goto LABEL_8;
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  CCaptureByMoving<CAutoHandle<void *>>::~CCaptureByMoving<CAutoHandle<void *>>((CCaptureByMoving<CAutoHandle<void *> > *)&shToken);
  return (unsigned int)Error;
}
