/*
 * XREFs of ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800456A0
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180023BA8 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180045934 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180082020 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800DB40C (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     PathCchCombineEx @ 0x18002BB20 (PathCchCombineEx.c)
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180045934 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800460BC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180046204 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180046334 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x180046580 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x1800465EC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180046838 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C1A5C (-FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::UserProfile::GetUserProfileFolderPath(__int64 a1, const WCHAR *a2, Common::StringBuffer *a3)
{
  struct Common::StringBuffer *v5; // r8
  const char *v6; // r9
  __int64 v7; // rax
  int v8; // edi
  int v9; // eax
  const WCHAR *v10; // r9
  WCHAR *v11; // rsi
  HRESULT v12; // eax
  int v13; // eax
  unsigned __int16 *v14; // rdi
  int v15; // eax
  unsigned int v16; // r15d
  unsigned int StringValue; // eax
  unsigned int v18; // r14d
  int v19; // eax
  int UserProfileFolderPathFromSid; // eax
  SIZE_T v22; // r15
  NTSTATUS v23; // eax
  int v24; // eax
  int v25; // eax
  unsigned __int16 *v26; // r14
  NTSTATUS v27; // eax
  int v28; // eax
  unsigned int v29; // r15d
  WCHAR *v30; // rcx
  __int64 v31; // rdx
  PWSTR v32; // rcx
  HKEY v33; // rcx
  bool v34; // cc
  WCHAR *v35; // rcx
  unsigned int i; // edx
  int v37; // eax
  __int64 v38; // rdx
  PWSTR v39; // rdi
  SIZE_T v40; // r14
  NTSTATUS v41; // eax
  unsigned int v42; // esi
  int v43; // eax
  int v44; // eax
  unsigned __int16 *v45; // rsi
  NTSTATUS v46; // eax
  int v47; // eax
  int dwFlags; // [rsp+20h] [rbp-40h]
  int dwFlagsa; // [rsp+20h] [rbp-40h]
  int dwFlagsb; // [rsp+20h] [rbp-40h]
  int dwFlagsc; // [rsp+20h] [rbp-40h]
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR v53; // [rsp+38h] [rbp-28h] BYREF
  SIZE_T SourceLength; // [rsp+40h] [rbp-20h] BYREF
  PWSTR pszPathOut; // [rsp+48h] [rbp-18h]
  int v56; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v58; // [rsp+90h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  Common::StringBuffer::Clear(a3);
  if ( (_DWORD)v6 == 5 )
  {
    SourceLength = 0LL;
    pszPathOut = 0LL;
    v7 = -1LL;
    v56 = 0;
    do
      ++v7;
    while ( a2[v7] );
    v8 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, v7 + 57);
    if ( v8 >= 0 )
    {
      if ( v56 )
        v9 = v56 - 1;
      else
        v9 = 0;
      v10 = a2;
      v11 = pszPathOut;
      v12 = PathCchCombineEx(
              pszPathOut,
              (unsigned int)(v9 + 1),
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
              v10,
              0);
      v8 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D,
          (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v12);
      }
      else
      {
        hKey = 0LL;
        v13 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, v11, 0x20019u);
        v8 = v13;
        if ( v13 >= 0 )
        {
          v14 = 0LL;
          v56 = 0;
          SourceLength = 0LL;
          v15 = 0;
          for ( pszPathOut = 0LL; ; v14 = pszPathOut )
          {
            v16 = 0;
            if ( v14 )
            {
              if ( v15 )
                v16 = v15 - 1;
              ++v16;
            }
            StringValue = Common::RegistryKey::GetStringValue(
                            (Common::RegistryKey *)&hKey,
                            L"ProfileImagePath",
                            v16,
                            &v58,
                            v14,
                            0LL);
            v18 = StringValue;
            if ( !StringValue && v58 <= v16 )
            {
              v18 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, v58);
              goto LABEL_25;
            }
            if ( StringValue != -2147024662 && (StringValue || v58 <= v16) )
              goto LABEL_26;
            v19 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&SourceLength, v58);
            v18 = v19;
            if ( v19 < 0 )
              break;
            v15 = v56;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x286,
            (__int64)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v19);
LABEL_25:
          v14 = pszPathOut;
LABEL_26:
          if ( (v18 & 0x80000000) != 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x82,
              (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)v18);
          }
          else
          {
            v22 = (unsigned int)SourceLength;
            v23 = RtlExpandEnvironmentStrings(0LL, v14, (unsigned int)SourceLength, 0LL, 0LL, &ReturnLength);
            if ( v23 != -1073741789 && v23 < 0 )
            {
              v18 = wil::details::in1diag3::Return_NtStatus(
                      retaddr,
                      (void *)0x8E,
                      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                      (const char *)(unsigned int)v23,
                      dwFlags);
              if ( v14 )
                Common::GlobalHeap::Free(v14);
              v33 = hKey;
              v34 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_60:
              if ( v34 )
                RegCloseKey(v33);
              if ( !v11 )
                return v18;
              v35 = v11;
LABEL_64:
              Common::GlobalHeap::Free(v35);
              return v18;
            }
            v56 = 0;
            SourceLength = 0LL;
            pszPathOut = 0LL;
            v24 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, ReturnLength - 1);
            v18 = v24;
            if ( v24 >= 0 )
            {
              if ( v56 )
                v25 = v56 - 1;
              else
                v25 = 0;
              v26 = pszPathOut;
              v27 = RtlExpandEnvironmentStrings(0LL, v14, v22, pszPathOut, (unsigned int)(v25 + 1), &v53);
              if ( v27 < 0 )
              {
                v29 = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x9B,
                        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                        (const char *)(unsigned int)v27,
                        dwFlagsa);
              }
              else
              {
                v28 = Common::StringBuffer::SetValueFromString(a3, v26);
                v29 = v28;
                if ( v28 >= 0 )
                {
                  if ( v26 )
                    Common::GlobalHeap::Free(v26);
                  if ( v14 )
                    Common::GlobalHeap::Free(v14);
                  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(hKey);
                  if ( !v11 )
                    return 0LL;
                  v30 = v11;
                  goto LABEL_41;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x9D,
                  (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                  (const char *)(unsigned int)v28);
              }
              if ( v26 )
                Common::GlobalHeap::Free(v26);
              if ( v14 )
                Common::GlobalHeap::Free(v14);
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              if ( v11 )
                Common::GlobalHeap::Free(v11);
              return v29;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x92,
              (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)(unsigned int)v24);
            if ( pszPathOut )
              Common::GlobalHeap::Free(pszPathOut);
          }
          if ( v14 )
            Common::GlobalHeap::Free(v14);
          v33 = hKey;
          v34 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
          goto LABEL_60;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x80,
          (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v13);
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
      }
      if ( v11 )
      {
        v32 = v11;
        goto LABEL_45;
      }
      return (unsigned int)v8;
    }
    v31 = 120LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v8);
    v32 = pszPathOut;
    if ( pszPathOut )
LABEL_45:
      Common::GlobalHeap::Free(v32);
    return (unsigned int)v8;
  }
  if ( (_DWORD)v6 == 6 )
  {
    UserProfileFolderPathFromSid = GetUserProfileFolderPathFromSid(a2, L"Local AppData", v5);
    v8 = UserProfileFolderPathFromSid;
    if ( UserProfileFolderPathFromSid >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)UserProfileFolderPathFromSid);
    return (unsigned int)v8;
  }
  if ( (_DWORD)v6 != 4 )
  {
    wil::details::in1diag3::FailFast_Unexpected(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      v6);
    __debugbreak();
  }
  SourceLength = 0LL;
  pszPathOut = 0LL;
  v56 = 0;
  v8 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, 0xDu);
  if ( v8 < 0 )
  {
    v31 = 170LL;
    goto LABEL_44;
  }
  if ( !v56 || (unsigned int)(v56 - 1) < 0xD || (unsigned int)(v56 - 1) > 0x20 )
  {
    for ( i = 8; i < 0xD; i *= 2 )
      ;
    v37 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&SourceLength, i);
    if ( v37 < 0 )
    {
      v38 = 496LL;
LABEL_93:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v38,
        (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v37);
      v39 = pszPathOut;
      goto LABEL_96;
    }
  }
  v37 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, 0xDu);
  if ( v37 < 0 )
  {
    v38 = 499LL;
    goto LABEL_93;
  }
  v39 = pszPathOut;
  *(_OWORD *)pszPathOut = *(_OWORD *)L"%PROGRAMDATA%";
  *((_QWORD *)v39 + 2) = *(_QWORD *)L"DATA%";
  v39[12] = aProgramdata[12];
LABEL_96:
  v40 = (unsigned int)SourceLength;
  v41 = RtlExpandEnvironmentStrings(0LL, v39, (unsigned int)SourceLength, 0LL, 0LL, (PSIZE_T)&hKey);
  if ( v41 == -1073741789 || v41 >= 0 )
  {
    v56 = 0;
    SourceLength = 0LL;
    pszPathOut = 0LL;
    v43 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, (_DWORD)hKey - 1);
    v42 = v43;
    if ( v43 >= 0 )
    {
      if ( v56 )
        v44 = v56 - 1;
      else
        v44 = 0;
      v45 = pszPathOut;
      v46 = RtlExpandEnvironmentStrings(0LL, v39, v40, pszPathOut, (unsigned int)(v44 + 1), &v53);
      if ( v46 >= 0 )
      {
        v47 = Common::StringBuffer::SetValueFromString(a3, v45);
        v18 = v47;
        if ( v47 >= 0 )
        {
          if ( v45 )
            Common::GlobalHeap::Free(v45);
          if ( !v39 )
            return 0LL;
          v30 = v39;
LABEL_41:
          Common::GlobalHeap::Free(v30);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC6,
          (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v47);
      }
      else
      {
        v18 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xC4,
                (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                (const char *)(unsigned int)v46,
                dwFlagsc);
      }
      if ( v45 )
        Common::GlobalHeap::Free(v45);
      if ( !v39 )
        return v18;
      v35 = v39;
      goto LABEL_64;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (__int64)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v43);
    if ( pszPathOut )
      Common::GlobalHeap::Free(pszPathOut);
  }
  else
  {
    v42 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0xB7,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v41,
            dwFlagsb);
  }
  if ( v39 )
    Common::GlobalHeap::Free(v39);
  return v42;
}
