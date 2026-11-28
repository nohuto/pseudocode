/*
 * XREFs of ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800190E0
 * Callers:
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180006EC0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180018AE0 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180018E98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800DB544 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180018E98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180019374 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001E674 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001E7BC (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18001EB28 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001ED80 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001EDEC (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegCloseKey @ 0x1800297A0 (RegCloseKey.c)
 *     PathCchCombineEx @ 0x18002DA80 (PathCchCombineEx.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C2C54 (-FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::UserProfile::GetUserProfileFolderPath(__int64 a1, const WCHAR *a2, Common::StringBuffer *a3)
{
  struct Common::StringBuffer *v5; // r8
  const char *v6; // r9
  int v7; // edi
  __int64 v8; // rax
  int v10; // eax
  unsigned int v11; // esi
  int v12; // eax
  WCHAR *v13; // r15
  HRESULT v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  unsigned __int16 *v17; // rbx
  int v18; // eax
  unsigned int v19; // r14d
  unsigned int StringValue; // eax
  int v21; // eax
  int UserProfileFolderPathFromSid; // eax
  int v24; // r14d
  SIZE_T v25; // r14
  NTSTATUS v26; // eax
  int v27; // eax
  SIZE_T v28; // rcx
  PWSTR v29; // rdi
  NTSTATUS v30; // eax
  int v31; // eax
  WCHAR *v32; // rcx
  PWSTR v33; // rcx
  PWSTR v34; // rcx
  HKEY v35; // rcx
  unsigned int v36; // edi
  int v37; // edi
  int v38; // eax
  unsigned int i; // edx
  int v40; // eax
  PWSTR v41; // rbx
  int v42; // eax
  SIZE_T v43; // r14
  NTSTATUS v44; // eax
  int v45; // eax
  PWSTR v46; // rcx
  SIZE_T v47; // rcx
  unsigned __int16 *v48; // rdi
  NTSTATUS v49; // eax
  int v50; // eax
  int dwFlags; // [rsp+20h] [rbp-40h]
  int dwFlagsa; // [rsp+20h] [rbp-40h]
  int dwFlagsb; // [rsp+20h] [rbp-40h]
  int dwFlagsc; // [rsp+20h] [rbp-40h]
  int dwFlagsd; // [rsp+20h] [rbp-40h]
  int dwFlagse; // [rsp+20h] [rbp-40h]
  int dwFlagsf; // [rsp+20h] [rbp-40h]
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR v59; // [rsp+38h] [rbp-28h] BYREF
  SIZE_T SourceLength; // [rsp+40h] [rbp-20h] BYREF
  PWSTR pszPathOut; // [rsp+48h] [rbp-18h]
  int v62; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v64; // [rsp+90h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  Common::StringBuffer::Clear(a3);
  if ( (_DWORD)v6 == 5 )
  {
    v7 = 0;
    SourceLength = 0LL;
    pszPathOut = 0LL;
    v8 = -1LL;
    v62 = 0;
    while ( a2[++v8] != 0 )
      ;
    v10 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, (int)v8 + 57);
    v11 = v10;
    if ( v10 >= 0 )
    {
      if ( v62 )
        v12 = v62 - 1;
      else
        v12 = 0;
      v13 = pszPathOut;
      v14 = PathCchCombineEx(
              pszPathOut,
              (unsigned int)(v12 + 1),
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
              a2,
              0);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v14,
          dwFlagsa);
      }
      else
      {
        hKey = 0LL;
        v16 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, v13, 0x20019u);
        v15 = v16;
        if ( v16 >= 0 )
        {
          v17 = 0LL;
          v18 = 0;
          SourceLength = 0LL;
          pszPathOut = 0LL;
          v62 = 0;
          while ( 1 )
          {
            if ( v17 )
            {
              v24 = v18 ? v18 - 1 : 0;
              v19 = v24 + 1;
            }
            else
            {
              v19 = 0;
            }
            StringValue = Common::RegistryKey::GetStringValue(
                            (Common::RegistryKey *)&hKey,
                            L"ProfileImagePath",
                            v19,
                            &v64,
                            v17,
                            0LL);
            v11 = StringValue;
            if ( StringValue )
            {
              if ( StringValue != -2147024662 )
                goto LABEL_24;
            }
            else if ( v64 <= v19 )
            {
              v11 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, v64);
              goto LABEL_23;
            }
            v21 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&SourceLength, v64);
            v11 = v21;
            if ( v21 < 0 )
              break;
            v18 = v62;
            v17 = pszPathOut;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x286,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)(unsigned int)v21,
            dwFlagsb);
LABEL_23:
          v17 = pszPathOut;
LABEL_24:
          if ( (v11 & 0x80000000) != 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x82,
              (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
              (const char *)v11,
              dwFlagsb);
            if ( v17 )
              Common::GlobalHeap::Free(v17);
            v35 = hKey;
            if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
              goto LABEL_60;
          }
          else
          {
            v25 = (unsigned int)SourceLength;
            v26 = RtlExpandEnvironmentStrings(0LL, v17, (unsigned int)SourceLength, 0LL, 0LL, &ReturnLength);
            if ( v26 != -1073741789 && v26 < 0 )
            {
              v36 = wil::details::in1diag3::Return_NtStatus(
                      retaddr,
                      (void *)0x8E,
                      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                      (const char *)(unsigned int)v26,
                      dwFlagsc);
              if ( v17 )
                Common::GlobalHeap::Free(v17);
              if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                RegCloseKey(hKey);
              if ( v13 )
                Common::GlobalHeap::Free(v13);
              return v36;
            }
            v62 = 0;
            SourceLength = 0LL;
            pszPathOut = 0LL;
            v27 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, (int)ReturnLength - 1);
            v11 = v27;
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x92,
                (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                (const char *)(unsigned int)v27,
                dwFlagsc);
              if ( pszPathOut )
                Common::GlobalHeap::Free(pszPathOut);
              if ( v17 )
                Common::GlobalHeap::Free(v17);
              v35 = hKey;
              if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                goto LABEL_60;
            }
            else
            {
              if ( v62 )
                v7 = v62 - 1;
              v28 = (unsigned int)(v7 + 1);
              v29 = pszPathOut;
              v30 = RtlExpandEnvironmentStrings(0LL, v17, v25, pszPathOut, v28, &v59);
              if ( v30 < 0 )
              {
                v11 = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x9B,
                        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                        (const char *)(unsigned int)v30,
                        dwFlagsd);
                if ( v29 )
                  Common::GlobalHeap::Free(v29);
                if ( v17 )
                  Common::GlobalHeap::Free(v17);
                v35 = hKey;
                if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                  goto LABEL_60;
              }
              else
              {
                v31 = Common::StringBuffer::SetValueFromString(a3, v29);
                v11 = v31;
                if ( v31 >= 0 )
                {
                  if ( v29 )
                    Common::GlobalHeap::Free(v29);
                  if ( v17 )
                    Common::GlobalHeap::Free(v17);
                  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                    RegCloseKey(hKey);
                  if ( !v13 )
                    return 0LL;
                  v32 = v13;
                  goto LABEL_39;
                }
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x9D,
                  (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                  (const char *)(unsigned int)v31,
                  dwFlagsd);
                if ( v29 )
                  Common::GlobalHeap::Free(v29);
                if ( v17 )
                  Common::GlobalHeap::Free(v17);
                v35 = hKey;
                if ( (unsigned __int64)hKey - 1 > 0xFFFFFFFFFFFFFFFDuLL )
                  goto LABEL_60;
              }
            }
          }
          RegCloseKey(v35);
LABEL_60:
          if ( !v13 )
            return v11;
          v33 = v13;
          goto LABEL_41;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x80,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v16,
          dwFlagsa);
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
      }
      if ( v13 )
      {
        v34 = v13;
LABEL_47:
        Common::GlobalHeap::Free(v34);
      }
      return v15;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v10,
      dwFlags);
    v33 = pszPathOut;
    if ( !pszPathOut )
      return v11;
LABEL_41:
    Common::GlobalHeap::Free(v33);
    return v11;
  }
  if ( (_DWORD)v6 == 6 )
  {
    UserProfileFolderPathFromSid = GetUserProfileFolderPathFromSid(a2, L"Local AppData", v5);
    v15 = UserProfileFolderPathFromSid;
    if ( UserProfileFolderPathFromSid >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)UserProfileFolderPathFromSid,
      dwFlags);
    return v15;
  }
  if ( (_DWORD)v6 != 4 )
  {
    wil::details::in1diag3::FailFast_Unexpected(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      v6);
    JUMPOUT(0x18009FF46LL);
  }
  v37 = 0;
  SourceLength = 0LL;
  pszPathOut = 0LL;
  v62 = 0;
  v38 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, 0xDu);
  v15 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v38,
      dwFlags);
    v34 = pszPathOut;
    if ( !pszPathOut )
      return v15;
    goto LABEL_47;
  }
  if ( v62 && (unsigned int)(v62 - 1) >= 0xD && (unsigned int)(v62 - 1) <= 0x20 )
    goto LABEL_99;
  for ( i = 8; i < 0xD; i *= 2 )
    ;
  v40 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)&SourceLength, i);
  if ( v40 >= 0 )
  {
LABEL_99:
    v42 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, 0xDu);
    if ( v42 >= 0 )
    {
      v41 = pszPathOut;
      *(_OWORD *)pszPathOut = *(_OWORD *)L"%PROGRAMDATA%";
      *((_QWORD *)v41 + 2) = *(_QWORD *)L"DATA%";
      v41[12] = aProgramdata[12];
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F3,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v42,
        dwFlags);
      v41 = pszPathOut;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F0,
      (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)(unsigned int)v40,
      dwFlags);
    v41 = pszPathOut;
  }
  v43 = (unsigned int)SourceLength;
  v44 = RtlExpandEnvironmentStrings(0LL, v41, (unsigned int)SourceLength, 0LL, 0LL, (PSIZE_T)&hKey);
  if ( v44 == -1073741789 || v44 >= 0 )
  {
    v62 = 0;
    SourceLength = 0LL;
    pszPathOut = 0LL;
    v45 = Common::StringBuffer::SetLength((Common::StringBuffer *)&SourceLength, (int)hKey - 1);
    v11 = v45;
    if ( v45 >= 0 )
    {
      if ( v62 )
        v37 = v62 - 1;
      v47 = (unsigned int)(v37 + 1);
      v48 = pszPathOut;
      v49 = RtlExpandEnvironmentStrings(0LL, v41, v43, pszPathOut, v47, &v59);
      if ( v49 >= 0 )
      {
        v50 = Common::StringBuffer::SetValueFromString(a3, v48);
        v11 = v50;
        if ( v50 >= 0 )
        {
          if ( v48 )
            Common::GlobalHeap::Free(v48);
          if ( !v41 )
            return 0LL;
          v32 = v41;
LABEL_39:
          Common::GlobalHeap::Free(v32);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC6,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v50,
          dwFlagsf);
        if ( !v48 )
          goto LABEL_109;
        v46 = v48;
      }
      else
      {
        v11 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xC4,
                (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                (const char *)(unsigned int)v49,
                dwFlagsf);
        if ( !v48 )
          goto LABEL_109;
        v46 = v48;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBB,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)v45,
        dwFlagse);
      v46 = pszPathOut;
      if ( !pszPathOut )
      {
LABEL_109:
        if ( !v41 )
          return v11;
        v33 = v41;
        goto LABEL_41;
      }
    }
    Common::GlobalHeap::Free(v46);
    goto LABEL_109;
  }
  v36 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)0xB7,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v44,
          dwFlagse);
  if ( !v41 )
    return v36;
  Common::GlobalHeap::Free(v41);
  return v36;
}
