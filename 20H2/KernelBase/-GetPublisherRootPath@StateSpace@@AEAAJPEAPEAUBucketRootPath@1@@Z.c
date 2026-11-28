/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800854F0
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180085474 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x180106A18 (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180010F2C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x180012CE0 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18003E884 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     _lambda_153c375de5f33f17a56417359c7fbf3b_::operator() @ 0x180085608 (_lambda_153c375de5f33f17a56417359c7fbf3b_--operator().c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(StateSpace *this, struct StateSpace::BucketRootPath **a2)
{
  struct StateSpace::BucketRootPath *v2; // rdi
  bool v3; // zf
  unsigned int v6; // ebx
  int UserProfileFolderPath; // eax
  __int64 v9; // rdx
  PVOID v10; // rbx
  int v11; // eax
  PVOID v12; // rax
  int v13; // [rsp+30h] [rbp-50h]
  PVOID v14[2]; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+50h] [rbp-30h]
  _QWORD v16[5]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PVOID P; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+30h] BYREF

  P = 0LL;
  v2 = (StateSpace *)((char *)this + 136);
  v15 = 0;
  v3 = *((_QWORD *)this + 17) == 0LL;
  *(_OWORD *)v14 = 0LL;
  if ( !v3 )
  {
    *a2 = v2;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(
                            6LL,
                            *((const WCHAR **)this + 2),
                            (Common::StringBuffer *)v14);
  v6 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D0,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath);
  }
  else
  {
    v9 = *((unsigned int *)this + 12);
    v19 = v9 + LODWORD(v14[0]) + 12LL;
    v10 = State::Allocate<unsigned short>(v9 + LODWORD(v14[0]) + 13LL);
    if ( P != v10 )
    {
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      P = v10;
    }
    v16[3] = this;
    v16[0] = &P;
    v16[1] = &v19;
    v16[2] = v14;
    v11 = lambda_153c375de5f33f17a56417359c7fbf3b_::operator()(v16);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v12 = P;
      P = 0LL;
      *(_QWORD *)v2 = v12;
      *((_DWORD *)this + 36) = v19;
      *a2 = v2;
      goto LABEL_3;
    }
    v13 = v19;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6EA,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v11,
      (int)"Path %ws size %u",
      (const char *)v14[1],
      v13);
  }
LABEL_4:
  if ( v14[1] )
    Common::GlobalHeap::Free(v14[1]);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v6;
}
