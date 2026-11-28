/*
 * XREFs of ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180045934
 * Callers:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800456A0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CompareStringOrdinal @ 0x180021AC0 (CompareStringOrdinal.c)
 *     PathCchCombineEx @ 0x18002BB20 (PathCchCombineEx.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800456A0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800460BC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004613C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180046334 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180046580 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall GetUserProfileFolderPathFromSid(
        PCWSTR pszPathIn,
        const unsigned __int16 *a2,
        struct Common::StringBuffer *a3)
{
  __int64 v5; // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  int StringValue; // eax
  WCHAR *v12; // rsi
  int UserProfileFolderPath; // eax
  HRESULT v14; // eax
  unsigned __int16 *v15; // rdi
  int v16; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int dwFlags; // [rsp+28h] [rbp-39h]
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  __int64 v23; // [rsp+40h] [rbp-21h] BYREF
  PWSTR pszPathOut; // [rsp+48h] [rbp-19h]
  int v25; // [rsp+50h] [rbp-11h]
  __int64 v26; // [rsp+58h] [rbp-9h] BYREF
  PCWSTR pszPathIna; // [rsp+60h] [rbp-1h]
  int v28; // [rsp+68h] [rbp+7h]
  __int64 v29; // [rsp+70h] [rbp+Fh] BYREF
  PCWSTR Path; // [rsp+78h] [rbp+17h]
  int v31; // [rsp+80h] [rbp+1Fh]
  __int64 v32; // [rsp+88h] [rbp+27h] BYREF
  PWSTR v33; // [rsp+90h] [rbp+2Fh]
  int v34; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  unsigned int v36; // [rsp+E0h] [rbp+7Fh] BYREF

  v23 = 0LL;
  pszPathOut = 0LL;
  v5 = -1LL;
  v25 = 0;
  do
    ++v5;
  while ( pszPathIn[v5] );
  v7 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v23, v5 + 70);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = 36LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_26;
  }
  if ( v25 )
    v9 = v25 - 1;
  else
    v9 = 0;
  v7 = PathCchCombineEx(
         pszPathOut,
         (unsigned int)(v9 + 1),
         pszPathIn,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders",
         0);
  v8 = v7;
  if ( v7 < 0 )
  {
    v18 = 42LL;
    goto LABEL_32;
  }
  hKey = 0LL;
  v10 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_USERS, pszPathOut, 0x20019u);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v31 = 0;
    v29 = 0LL;
    Path = 0LL;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    a2,
                    0xFFFFFFFFFFFFFFFFuLL,
                    (struct Common::StringBuffer *)&v29,
                    &v36);
    v12 = (WCHAR *)Path;
    v8 = StringValue;
    if ( StringValue < 0 )
    {
      v19 = 49LL;
    }
    else
    {
      if ( (unsigned int)(RtlDetermineDosPathNameType_U(Path) - 1) > 1 )
      {
        v28 = 0;
        v26 = 0LL;
        pszPathIna = 0LL;
        UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(
                                  5LL,
                                  pszPathIn,
                                  (Common::StringBuffer *)&v26);
        v8 = UserProfileFolderPath;
        if ( UserProfileFolderPath < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x40,
            (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)UserProfileFolderPath);
        }
        else if ( CompareStringOrdinal(v12, 13, L"%USERPROFILE%", 13, 1) == 2 )
        {
          v34 = 0;
          v32 = 0LL;
          v33 = 0LL;
          v14 = Common::StringBuffer::SetLength((Common::StringBuffer *)&v32, v29 - 12 + v26);
          v15 = v33;
          v8 = v14;
          if ( v14 < 0 )
          {
            v20 = 75LL;
          }
          else
          {
            if ( v34 )
              v16 = v34 - 1;
            else
              v16 = 0;
            v14 = PathCchCombineEx(v33, (unsigned int)(v16 + 1), pszPathIna, v12 + 14, 0);
            v8 = v14;
            if ( v14 < 0 )
            {
              v20 = 80LL;
            }
            else
            {
              v14 = Common::StringBuffer::SetValueFromString(a3, v15);
              v8 = v14;
              if ( v14 >= 0 )
              {
                if ( v15 )
                  Common::GlobalHeap::Free(v15);
                if ( pszPathIna )
                  Common::GlobalHeap::Free((PVOID)pszPathIna);
                goto LABEL_21;
              }
              v20 = 82LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v20,
            (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v14);
          if ( v15 )
            Common::GlobalHeap::Free(v15);
        }
        else
        {
          v8 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x56,
                 (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                 (const char *)0xA1,
                 dwFlags);
        }
        if ( pszPathIna )
          Common::GlobalHeap::Free((PVOID)pszPathIna);
        goto LABEL_22;
      }
      StringValue = Common::StringBuffer::SetValueFromString(a3, v12);
      v8 = StringValue;
      if ( StringValue >= 0 )
      {
LABEL_21:
        v8 = 0;
        goto LABEL_22;
      }
      v19 = 55LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)StringValue);
LABEL_22:
    if ( v12 )
      Common::GlobalHeap::Free(v12);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D,
    (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
    (const char *)(unsigned int)v10);
LABEL_24:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
LABEL_26:
  if ( pszPathOut )
    Common::GlobalHeap::Free(pszPathOut);
  return v8;
}
