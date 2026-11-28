/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180006EC0
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180006E40 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800DB444 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180018CF4 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180018E5C (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800190E0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031720 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  unsigned int v2; // esi
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v4; // rdi
  struct StateSpace::BucketRootPath *v5; // r12
  int UserProfileFolderPath; // eax
  unsigned int v9; // edi
  unsigned __int64 v10; // rbp
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // r14
  int v13; // eax
  int v14; // r10d
  __int64 v15; // rcx
  unsigned __int16 *v16; // rax
  unsigned __int64 v17; // rdx
  char *v18; // rcx
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  signed __int64 v21; // r9
  __int16 v22; // ax
  int v24; // eax
  __int64 v25; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v26; // [rsp+28h] [rbp-50h]
  int v27; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int16 *P; // [rsp+80h] [rbp+8h]
  __int64 v30; // [rsp+90h] [rbp+18h]

  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v5 = (StateSpace *)((char *)this + 136);
  P = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  if ( *((_QWORD *)this + 17) )
  {
    *a2 = v5;
    goto LABEL_22;
  }
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6LL, *((_QWORD *)this + 2), &v25);
  v9 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      v25);
    v2 = v9;
LABEL_39:
    v4 = v26;
    goto LABEL_22;
  }
  v30 = *((unsigned int *)this + 12) + (unsigned int)v25 + 12LL;
  v10 = v30 + 1;
  v11 = (unsigned __int16 *)State::Allocate<unsigned short>(v30 + 1);
  v12 = v11;
  if ( !v11 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x677,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      v25);
    v2 = -2147024882;
    goto LABEL_39;
  }
  v4 = v26;
  P = v11;
  v3 = v11;
  v13 = RtlStringCchCopyW(v11, v10, v26);
  if ( v13 < 0 )
  {
    v2 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x67A,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v13,
           v25);
  }
  else
  {
    v14 = 0;
    if ( v10 > 0x7FFFFFFF )
      v14 = -1073741811;
    if ( v14 >= 0 )
    {
      v15 = v30 + 1;
      v16 = v12;
      v14 = 0;
      while ( *v16 )
      {
        ++v16;
        if ( !--v15 )
          goto LABEL_33;
      }
      if ( v15 )
      {
        v17 = v10 - v15;
        goto LABEL_14;
      }
LABEL_33:
      v14 = -1073741811;
    }
    v17 = 0LL;
LABEL_14:
    if ( v14 < 0 )
      goto LABEL_37;
    v18 = (char *)&v12[v17];
    v14 = 0;
    v19 = v10 - v17;
    if ( v10 == v17 )
      goto LABEL_35;
    v20 = 2147483646LL;
    v21 = (char *)L"\\Publishers\\" - v18;
    while ( v20 )
    {
      v22 = *(_WORD *)&v18[v21];
      if ( !v22 )
        break;
      *(_WORD *)v18 = v22;
      --v20;
      v18 += 2;
      if ( !--v19 )
        goto LABEL_35;
    }
    if ( !v19 )
    {
LABEL_35:
      v18 -= 2;
      v14 = -2147483643;
    }
    *(_WORD *)v18 = 0;
    if ( v14 < 0 )
    {
LABEL_37:
      v2 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x67D,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v14,
             v25);
    }
    else
    {
      v24 = RtlStringCchCatW(v12, v10, *((const unsigned __int16 **)this + 5));
      if ( v24 < 0 )
      {
        v2 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x680,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v24,
               v25);
      }
      else
      {
        v3 = 0LL;
        P = 0LL;
        *((_DWORD *)this + 36) = v30;
        *(_QWORD *)v5 = v12;
        *a2 = v5;
      }
    }
  }
LABEL_22:
  if ( v4 )
    Common::GlobalHeap::Free(v4);
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v2;
}
