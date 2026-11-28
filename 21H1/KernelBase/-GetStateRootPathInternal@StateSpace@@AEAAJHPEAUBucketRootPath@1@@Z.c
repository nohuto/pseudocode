/*
 * XREFs of ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18003C810
 * Callers:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18003BBD8 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007D548 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180038A64 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     _lambda_d4681cdaa059e178347204ee6d70787c_::operator() @ 0x18003BE34 (_lambda_d4681cdaa059e178347204ee6d70787c_--operator().c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetStateRootPathInternal(
        StateSpace *this,
        int a2,
        struct StateSpace::BucketRootPath *a3)
{
  const WCHAR *v3; // rdx
  int UserProfileFolderPath; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  PVOID v10; // rax
  char *v12; // [rsp+28h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-50h]
  int v14; // [rsp+38h] [rbp-48h]
  PVOID v15[2]; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  void **v17[5]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PVOID P; // [rsp+A0h] [rbp+20h] BYREF
  char *v20; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+38h] BYREF

  LODWORD(v20) = a2;
  v3 = (const WCHAR *)*((_QWORD *)this + 2);
  P = 0LL;
  v16 = 0;
  *(_OWORD *)v15 = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6LL, v3, (Common::StringBuffer *)v15);
  v7 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    LODWORD(v12) = (_DWORD)v20;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x662,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (int)"GetUserProfileFolderPath %u",
      v12);
  }
  else
  {
    v8 = *((unsigned int *)this + 8);
    v21 = v8 + LODWORD(v15[0]) + 10LL;
    if ( (_DWORD)v20 && *(_DWORD *)this )
      v21 = v8 + LODWORD(v15[0]) + 22LL;
    v17[3] = (void **)this;
    v17[0] = &P;
    v17[1] = (void **)&v21;
    v17[2] = v15;
    v17[4] = (void **)&v20;
    v9 = lambda_d4681cdaa059e178347204ee6d70787c_::operator()(v17);
    v7 = v9;
    if ( v9 < 0 )
    {
      v14 = v21;
      v13 = (int)v20;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x687,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v9,
        (int)"path %ws %u %u",
        (const char *)v15[1],
        v13,
        v14);
    }
    else
    {
      v10 = P;
      P = 0LL;
      *(_QWORD *)a3 = v10;
      v7 = 0;
      *((_DWORD *)a3 + 2) = v21;
    }
  }
  if ( v15[1] )
    Common::GlobalHeap::Free(v15[1]);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v7;
}
