/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800DB544
 * Callers:
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800DB830 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180018CF4 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x180018E30 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180018E5C (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800190E0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031720 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3)
{
  const WCHAR *v3; // rdx
  unsigned int v4; // esi
  char *v5; // rbx
  int UserProfileFolderPath; // eax
  int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // rdi
  char *v15; // rax
  unsigned __int16 *v16; // r14
  int v17; // eax
  __int64 v18; // r9
  unsigned __int64 v19; // rax
  unsigned __int16 *v20; // rcx
  unsigned __int64 v21; // rcx
  char *v22; // r8
  unsigned __int64 v23; // rdx
  __int64 v24; // r9
  signed __int64 v25; // rcx
  __int16 v26; // ax
  char *v27; // rax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  __int64 v33; // [rsp+20h] [rbp-48h] BYREF
  PVOID v34; // [rsp+28h] [rbp-40h]
  int v35; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char *P; // [rsp+70h] [rbp+8h]

  v3 = (const WCHAR *)*((_QWORD *)this + 2);
  v4 = 0;
  v5 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  P = 0LL;
  v35 = 0;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(4LL, v3, (Common::StringBuffer *)&v33);
  v9 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    v10 = (unsigned int)UserProfileFolderPath;
    v11 = 1755LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v10);
    goto LABEL_36;
  }
  v12 = *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13);
  v13 = v12 + (unsigned int)v33 + 11LL;
  if ( *(_DWORD *)this )
    v13 = v12 + (unsigned int)v33 + 23LL;
  v14 = v13 + 1;
  v15 = (char *)State::Allocate<unsigned short>(v13 + 1);
  v16 = (unsigned __int16 *)v15;
  if ( !v15 )
  {
    v9 = -2147024882;
    v11 = 1768LL;
    v10 = 2147942414LL;
    goto LABEL_35;
  }
  P = v15;
  v5 = v15;
  v17 = RtlStringCchCopyW(v15, v13 + 1, (char *)v34);
  if ( v17 >= 0 )
  {
    v18 = 3221225485LL;
    if ( v14 > 0x7FFFFFFF )
      goto LABEL_14;
    v19 = v13 + 1;
    v20 = v16;
    do
    {
      if ( !*v20 )
        break;
      ++v20;
      --v19;
    }
    while ( v19 );
    v18 = 3221225485LL;
    if ( v19 )
    {
      v18 = 0LL;
      v21 = v14 - v19;
    }
    else
    {
LABEL_14:
      v21 = 0LL;
    }
    if ( (int)v18 < 0 )
      goto LABEL_33;
    v22 = (char *)&v16[v21];
    v23 = v14 - v21;
    if ( v14 != v21 )
    {
      v24 = 2147483646LL;
      v25 = (char *)L"\\Packages\\" - v22;
      do
      {
        if ( !v24 )
          break;
        v26 = *(_WORD *)&v22[v25];
        if ( !v26 )
          break;
        *(_WORD *)v22 = v26;
        --v24;
        v22 += 2;
        --v23;
      }
      while ( v23 );
    }
    v27 = v22 - 2;
    v18 = 2147483653LL;
    if ( v23 )
    {
      v27 = v22;
      v18 = 0LL;
    }
    *(_WORD *)v27 = 0;
    if ( v23 )
    {
      v28 = RtlStringCchCatW(v16, v13 + 1, *((char **)this + 3));
      if ( v28 >= 0 )
      {
        v29 = RtlStringCchCatW(v16, v13 + 1, (char *)L"\\");
        if ( v29 >= 0 )
        {
          v30 = RtlStringCchCatW(v16, v13 + 1, *((char **)this + 2));
          if ( v30 >= 0 )
          {
            v31 = StateSpace::AddRestrictedAppContainerPathIfNeccessary((char **)this, v16, v13);
            v9 = v31;
            if ( v31 >= 0 )
            {
              v5 = 0LL;
              *(_QWORD *)a3 = v16;
              P = 0LL;
              *((_DWORD *)a3 + 2) = v13;
              goto LABEL_37;
            }
            v10 = (unsigned int)v31;
            v11 = 1785LL;
            goto LABEL_35;
          }
          v9 = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x6F5,
                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)(unsigned int)v30);
        }
        else
        {
          v9 = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x6F4,
                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                 (const char *)(unsigned int)v29);
        }
      }
      else
      {
        v9 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x6F1,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v28);
      }
    }
    else
    {
LABEL_33:
      v9 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x6EE,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v18);
    }
  }
  else
  {
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x6EB,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v17);
  }
LABEL_36:
  v4 = v9;
LABEL_37:
  if ( v34 )
    Common::GlobalHeap::Free(v34);
  if ( v5 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v4;
}
