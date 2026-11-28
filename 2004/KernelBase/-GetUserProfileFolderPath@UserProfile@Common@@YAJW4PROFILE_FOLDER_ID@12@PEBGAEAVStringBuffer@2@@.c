/*
 * XREFs of ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180038E74
 * Callers:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180001840 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180038C3C (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18003CC20 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18007DFE0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     PathCchCombineEx @ 0x180027AC0 (PathCchCombineEx.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x180038C3C (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180039B5C (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x180039E08 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180039EE0 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18003A0C0 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18003A130 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x18003A380 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C907C (-FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E6380 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::UserProfile::GetUserProfileFolderPath(__int64 a1, const WCHAR *a2, Common::StringBuffer *a3)
{
  struct Common::StringBuffer *v5; // r8
  const char *v6; // r9
  int UserProfileFolderPathFromSid; // eax
  int v8; // edi
  __int64 v9; // rax
  int v10; // eax
  PWSTR v11; // rdi
  HRESULT v12; // eax
  unsigned int v13; // esi
  int v14; // eax
  int j; // eax
  PWSTR v16; // rsi
  unsigned int v17; // r15d
  int StringValue; // eax
  int v19; // r14d
  SIZE_T v20; // r15
  NTSTATUS v21; // eax
  int v22; // eax
  int v23; // eax
  unsigned __int16 *v24; // r14
  NTSTATUS v25; // eax
  int v26; // eax
  unsigned int v27; // r15d
  int v29; // eax
  unsigned int i; // edx
  int v31; // eax
  SIZE_T v32; // r14
  NTSTATUS v33; // eax
  int v34; // eax
  int v35; // eax
  unsigned __int16 *v36; // rsi
  NTSTATUS v37; // eax
  int v38; // eax
  __int64 v39; // rdx
  HKEY v40; // rcx
  bool v41; // cc
  __int64 v42; // rdx
  int dwFlags; // [rsp+20h] [rbp-40h]
  int dwFlagsa; // [rsp+20h] [rbp-40h]
  int dwFlagsb; // [rsp+20h] [rbp-40h]
  int dwFlagsc; // [rsp+20h] [rbp-40h]
  int dwFlagsd; // [rsp+20h] [rbp-40h]
  int dwFlagse; // [rsp+20h] [rbp-40h]
  int dwFlagsf; // [rsp+20h] [rbp-40h]
  ULONG_PTR ReturnLength; // [rsp+30h] [rbp-30h] BYREF
  ULONG_PTR v51; // [rsp+38h] [rbp-28h] BYREF
  PWSTR pszPathOut[2]; // [rsp+40h] [rbp-20h] BYREF
  int v53; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v55; // [rsp+90h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  Common::StringBuffer::Clear(a3);
  if ( (_DWORD)v6 != 5 )
  {
    if ( (_DWORD)v6 == 6 )
    {
      UserProfileFolderPathFromSid = GetUserProfileFolderPathFromSid(a2, L"Local AppData", v5);
      v8 = UserProfileFolderPathFromSid;
      if ( UserProfileFolderPathFromSid >= 0 )
        return 0LL;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA5,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        (const char *)(unsigned int)UserProfileFolderPathFromSid,
        dwFlags);
      return (unsigned int)v8;
    }
    if ( (_DWORD)v6 != 4 )
    {
      wil::details::in1diag3::FailFast_Unexpected(
        retaddr,
        (void *)0xCA,
        (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
        v6);
      JUMPOUT(0x1800A5B80LL);
    }
    v53 = 0;
    *(_OWORD *)pszPathOut = 0LL;
    v8 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, 0xDu);
    if ( v8 >= 0 )
    {
      if ( v53 && (unsigned int)(v53 - 1) >= 0xD && (unsigned int)(v53 - 1) <= 0x20 )
        goto LABEL_48;
      for ( i = 8; i < 0xD; i *= 2 )
        ;
      v31 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, i);
      if ( v31 >= 0 )
      {
LABEL_48:
        v31 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, 0xDu);
        if ( v31 >= 0 )
        {
          v11 = pszPathOut[1];
          *(_OWORD *)pszPathOut[1] = *(_OWORD *)L"%PROGRAMDATA%";
          *((_QWORD *)v11 + 2) = *(_QWORD *)L"DATA%";
          v11[12] = aProgramdata[12];
          goto LABEL_50;
        }
        v42 = 495LL;
      }
      else
      {
        v42 = 492LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v42,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v31,
        dwFlags);
      v11 = pszPathOut[1];
LABEL_50:
      v32 = LODWORD(pszPathOut[0]);
      v33 = RtlExpandEnvironmentStrings(0LL, v11, LODWORD(pszPathOut[0]), 0LL, 0LL, (PSIZE_T)&hKey);
      if ( v33 != -1073741789 && v33 < 0 )
      {
        v13 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xB7,
                (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                (const char *)(unsigned int)v33,
                dwFlagse);
        goto LABEL_70;
      }
      v53 = 0;
      *(_OWORD *)pszPathOut = 0LL;
      v34 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, (int)hKey - 1);
      v13 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBB,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v34,
          dwFlagse);
        if ( pszPathOut[1] )
          Common::GlobalHeap::Free(pszPathOut[1]);
        goto LABEL_70;
      }
      if ( v53 )
        v35 = v53 - 1;
      else
        v35 = 0;
      v36 = pszPathOut[1];
      v37 = RtlExpandEnvironmentStrings(0LL, v11, v32, pszPathOut[1], (unsigned int)(v35 + 1), &v51);
      if ( v37 < 0 )
      {
        v19 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xC4,
                (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
                (const char *)(unsigned int)v37,
                dwFlagsf);
      }
      else
      {
        v38 = Common::StringBuffer::SetValueFromString(a3, v36);
        v19 = v38;
        if ( v38 >= 0 )
        {
          if ( v36 )
            Common::GlobalHeap::Free(v36);
LABEL_34:
          if ( v11 )
            Common::GlobalHeap::Free(v11);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC6,
          (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
          (const char *)(unsigned int)v38,
          dwFlagsf);
      }
      if ( v36 )
        Common::GlobalHeap::Free(v36);
      goto LABEL_83;
    }
    v39 = 170LL;
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v39,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v8,
      dwFlags);
    if ( pszPathOut[1] )
      Common::GlobalHeap::Free(pszPathOut[1]);
    return (unsigned int)v8;
  }
  *(_OWORD *)pszPathOut = 0LL;
  v53 = 0;
  v9 = -1LL;
  do
    ++v9;
  while ( a2[v9] );
  v8 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, (int)v9 + 57);
  if ( v8 < 0 )
  {
    v39 = 120LL;
    goto LABEL_64;
  }
  if ( v53 )
    v10 = v53 - 1;
  else
    v10 = 0;
  v11 = pszPathOut[1];
  v12 = PathCchCombineEx(
          pszPathOut[1],
          (unsigned int)(v10 + 1),
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\ProfileList",
          a2,
          0);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v12,
      dwFlagsa);
LABEL_70:
    if ( v11 )
      Common::GlobalHeap::Free(v11);
    return v13;
  }
  hKey = 0LL;
  v14 = Common::RegistryKey::Open((Common::RegistryKey *)&hKey, HKEY_LOCAL_MACHINE, v11, 0x20019u);
  v13 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v14,
      dwFlagsa);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    goto LABEL_70;
  }
  v53 = 0;
  *(_OWORD *)pszPathOut = 0LL;
  for ( j = 0; ; j = v53 )
  {
    v16 = pszPathOut[1];
    v17 = 0;
    if ( pszPathOut[1] )
    {
      if ( j )
        v17 = j - 1;
      ++v17;
    }
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"ProfileImagePath",
                    v17,
                    &v55,
                    pszPathOut[1],
                    0LL);
    v19 = StringValue;
    if ( !StringValue && v55 <= v17 )
    {
      v19 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, v55);
      goto LABEL_20;
    }
    if ( StringValue != -2147024662 && (StringValue || v55 <= v17) )
      goto LABEL_21;
    v29 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)pszPathOut, v55);
    v19 = v29;
    if ( v29 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x282,
    (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)(unsigned int)v29,
    dwFlagsb);
LABEL_20:
  v16 = pszPathOut[1];
LABEL_21:
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v19,
      dwFlagsb);
LABEL_77:
    if ( v16 )
      Common::GlobalHeap::Free(v16);
    v40 = hKey;
    v41 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
    goto LABEL_81;
  }
  v20 = LODWORD(pszPathOut[0]);
  v21 = RtlExpandEnvironmentStrings(0LL, v16, LODWORD(pszPathOut[0]), 0LL, 0LL, &ReturnLength);
  if ( v21 != -1073741789 && v21 < 0 )
  {
    v19 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x8E,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v21,
            dwFlagsc);
    if ( v16 )
      Common::GlobalHeap::Free(v16);
    v40 = hKey;
    v41 = (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_81:
    if ( v41 )
      RegCloseKey(v40);
LABEL_83:
    if ( v11 )
      Common::GlobalHeap::Free(v11);
    return (unsigned int)v19;
  }
  v53 = 0;
  *(_OWORD *)pszPathOut = 0LL;
  v22 = Common::StringBuffer::SetLength((Common::StringBuffer *)pszPathOut, (int)ReturnLength - 1);
  v19 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v22,
      dwFlagsc);
    if ( pszPathOut[1] )
      Common::GlobalHeap::Free(pszPathOut[1]);
    goto LABEL_77;
  }
  if ( v53 )
    v23 = v53 - 1;
  else
    v23 = 0;
  v24 = pszPathOut[1];
  v25 = RtlExpandEnvironmentStrings(0LL, v16, v20, pszPathOut[1], (unsigned int)(v23 + 1), &v51);
  if ( v25 < 0 )
  {
    v27 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x9B,
            (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
            (const char *)(unsigned int)v25,
            dwFlagsd);
  }
  else
  {
    v26 = Common::StringBuffer::SetValueFromString(a3, v24);
    v27 = v26;
    if ( v26 >= 0 )
    {
      if ( v24 )
        Common::GlobalHeap::Free(v24);
      if ( v16 )
        Common::GlobalHeap::Free(v16);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_34;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9D,
      (unsigned int)"onecore\\base\\appmodel\\common\\userprofile.cpp",
      (const char *)(unsigned int)v26,
      dwFlagsd);
  }
  if ( v24 )
    Common::GlobalHeap::Free(v24);
  if ( v16 )
    Common::GlobalHeap::Free(v16);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v11 )
    Common::GlobalHeap::Free(v11);
  return v27;
}
