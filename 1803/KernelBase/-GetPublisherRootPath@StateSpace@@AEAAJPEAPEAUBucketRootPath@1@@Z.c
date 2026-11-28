/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800C6BB4
 * Callers:
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800C6A14 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800C6B10 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180025AFC (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003F7F0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  unsigned int v2; // edi
  char *v3; // rbx
  unsigned __int16 *v4; // rsi
  struct StateSpace::BucketRootPath *v5; // r12
  int UserProfileFolderPath; // eax
  unsigned int v9; // esi
  __int64 v10; // rcx
  __int64 v11; // rsi
  char *v12; // rax
  unsigned __int16 *v13; // r14
  __int64 v14; // rbp
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned __int16 *i; // rax
  __int64 v19; // rdx
  char *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r9
  signed __int64 v23; // rdx
  __int16 v24; // ax
  char *v25; // rax
  int v26; // eax
  __int64 v28; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v29; // [rsp+28h] [rbp-50h]
  int v30; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char *P; // [rsp+80h] [rbp+8h]
  int v33; // [rsp+90h] [rbp+18h]

  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v5 = (StateSpace *)((char *)this + 136);
  P = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0;
  if ( *((_QWORD *)this + 17) )
  {
    *a2 = v5;
    goto LABEL_33;
  }
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(
                            6LL,
                            *((const WCHAR **)this + 2),
                            (Common::StringBuffer *)&v28);
  v9 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66D,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath);
    v2 = v9;
LABEL_32:
    v4 = v29;
    goto LABEL_33;
  }
  v10 = *((unsigned int *)this + 12);
  v11 = v10 + (unsigned int)v28 + 12LL;
  v33 = v10 + v28 + 12;
  v12 = (char *)State::Allocate<unsigned short>((unsigned int)v28 + 13LL + v10);
  v13 = (unsigned __int16 *)v12;
  if ( !v12 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x676,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL);
    v2 = -2147024882;
    goto LABEL_32;
  }
  v14 = v11 + 1;
  P = v12;
  v4 = v29;
  v3 = v12;
  v15 = RtlStringCchCopyW(v12, v14, (char *)v29);
  if ( v15 >= 0 )
  {
    v16 = 0LL;
    if ( (unsigned __int64)(v14 - 1) > 0x7FFFFFFE )
      v16 = 3221225485LL;
    if ( (int)v16 < 0 )
    {
      v19 = 0LL;
    }
    else
    {
      v17 = v14;
      for ( i = v13; v17; --v17 )
      {
        if ( !*i )
          break;
        ++i;
      }
      v16 = 3221225485LL;
      v19 = 0LL;
      if ( v17 )
      {
        v16 = 0LL;
        v19 = v14 - v17;
      }
    }
    if ( (int)v16 < 0 )
      goto LABEL_30;
    v20 = (char *)&v13[v19];
    v21 = v14 - v19;
    if ( v14 != v19 )
    {
      v22 = 2147483646LL;
      v23 = (char *)L"\\Publishers\\" - v20;
      do
      {
        if ( !v22 )
          break;
        v24 = *(_WORD *)&v20[v23];
        if ( !v24 )
          break;
        *(_WORD *)v20 = v24;
        --v22;
        v20 += 2;
        --v21;
      }
      while ( v21 );
    }
    v25 = v20 - 2;
    v16 = 2147483653LL;
    if ( v21 )
    {
      v25 = v20;
      v16 = 0LL;
    }
    *(_WORD *)v25 = 0;
    if ( v21 )
    {
      v26 = RtlStringCchCatW(v13, v14, *((char **)this + 5));
      if ( v26 >= 0 )
      {
        v3 = 0LL;
        P = 0LL;
        *((_DWORD *)this + 36) = v33;
        *(_QWORD *)v5 = v13;
        *a2 = v5;
      }
      else
      {
        v2 = wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x67F,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v26);
      }
    }
    else
    {
LABEL_30:
      v2 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x67C,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v16);
    }
  }
  else
  {
    v2 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x679,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v15);
  }
LABEL_33:
  if ( v4 )
    Common::GlobalHeap::Free(v4);
  if ( v3 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v2;
}
