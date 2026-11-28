/*
 * XREFs of ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801888D0
 * Callers:
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x180081648 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180084958 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x18018727C (-CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z @ 0x180187938 (-GetGameEntryAttribs@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N11111PEAGPEAK@Z.c)
 */

__int64 __fastcall IsGameManager::IsGameEnabled(
        IsGameManager *this,
        KnownGameList::IGameEntry *pGameEntry,
        bool *pfEnabled)
{
  IsGameManager *v4; // rcx
  HRESULT GameEntryAttribs; // ebx
  unsigned int v6; // edx
  bool v8; // al
  bool fSupported; // [rsp+50h] [rbp-B0h] BYREF
  bool fDVRRestricted; // [rsp+51h] [rbp-AFh] BYREF
  bool fLauncher; // [rsp+52h] [rbp-AEh] BYREF
  bool fAGMEnabled; // [rsp+53h] [rbp-ADh] BYREF
  bool fEFSEDisabled; // [rsp+54h] [rbp-ACh] BYREF
  bool fFSECompat; // [rsp+55h] [rbp-ABh] BYREF
  unsigned int dwVerLen; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t wszMinOSVer[264]; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  dwVerLen = 260;
  GameEntryAttribs = IsGameManager::GetGameEntryAttribs(
                       this,
                       pGameEntry,
                       &fSupported,
                       &fDVRRestricted,
                       &fFSECompat,
                       &fEFSEDisabled,
                       &fAGMEnabled,
                       &fLauncher,
                       wszMinOSVer,
                       &dwVerLen);
  if ( GameEntryAttribs < 0 )
  {
    v6 = 2281;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      GameEntryAttribs);
    return (unsigned int)GameEntryAttribs;
  }
  v8 = !fSupported && !fDVRRestricted;
  *pfEnabled = v8;
  if ( v8 && dwVerLen )
  {
    fSupported = 0;
    GameEntryAttribs = IsGameManager::CompareOSVersion(v4, wszMinOSVer, dwVerLen, &fSupported);
    if ( GameEntryAttribs < 0 )
    {
      v6 = 2289;
      goto LABEL_3;
    }
    *pfEnabled = fSupported;
  }
  return 0LL;
}
