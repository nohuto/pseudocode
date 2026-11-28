/*
 * XREFs of ?CompareOSVersion@IsGameManager@@AEAAJPEAGKPEA_N@Z @ 0x18018727C
 * Callers:
 *     ?IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z @ 0x1801888D0 (-IsGameEnabled@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@PEA_N@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x18018A750 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall IsGameManager::CompareOSVersion(
        IsGameManager *this,
        wchar_t *pwsVersion,
        unsigned int dwVerLen,
        bool *pfSupported)
{
  unsigned int v6; // r14d
  DWORDLONG v8; // r9
  DWORD v9; // esi
  unsigned int v10; // edi
  unsigned int v11; // ebx
  DWORD v12; // edx
  unsigned int v14; // edx
  _OSVERSIONINFOEXW versionInfo; // [rsp+20h] [rbp-158h] BYREF
  void *retaddr; // [rsp+178h] [rbp+0h]

  versionInfo.dwOSVersionInfoSize = 284;
  *pfSupported = 0;
  v6 = 0;
  memset_0(&versionInfo.dwMajorVersion, 0, 0x110uLL);
  versionInfo.wServicePackMajor = 0;
  *(_DWORD *)&versionInfo.wServicePackMinor = 0;
  v8 = 0LL;
  *(_WORD *)&versionInfo.wProductType = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( !dwVerLen )
  {
LABEL_15:
    *pfSupported = VerifyVersionInfoW(&versionInfo, v9, v8);
    return 0LL;
  }
  while ( 1 )
  {
    if ( *pwsVersion != 46 && v10 != dwVerLen - 1 )
    {
      if ( (unsigned __int16)(*pwsVersion - 48) > 9u )
      {
        v14 = 2348;
        goto LABEL_19;
      }
      v6 = *pwsVersion + 2 * (5 * v6 - 24);
      goto LABEL_14;
    }
    if ( v11 >= 3 )
      break;
    if ( !v10 )
    {
      v14 = 2322;
      goto LABEL_19;
    }
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        versionInfo.dwMinorVersion = v6;
        v9 |= 1u;
        v12 = 1;
      }
      else
      {
        versionInfo.dwBuildNumber = v6;
        v12 = 4;
        v9 |= 4u;
      }
    }
    else
    {
      versionInfo.dwMajorVersion = v6;
      v12 = 2;
      v9 |= 2u;
    }
    v8 = VerSetConditionMask(v8, v12, 3u);
    ++v11;
    v6 = 0;
LABEL_14:
    ++v10;
    ++pwsVersion;
    if ( v10 >= dwVerLen )
      goto LABEL_15;
  }
  v14 = 2321;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    -2147418113);
  return 2147549183LL;
}
