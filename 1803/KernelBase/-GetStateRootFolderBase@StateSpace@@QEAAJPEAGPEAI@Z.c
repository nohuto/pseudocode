/*
 * XREFs of ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007550C
 * Callers:
 *     GetStateRootFolderBase @ 0x180075470 (GetStateRootFolderBase.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180028FD0 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800291DC (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolderBase(StateSpace *this, char *a2, unsigned int *a3)
{
  struct StateSpace::BucketRootPath *v3; // rdi
  int StateRootPath; // ebx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rdx
  int v9; // eax
  __int64 result; // rax
  __int64 v11; // rdx
  struct StateSpace::BucketRootPath *v12; // rsi
  int StateRootPathInternal; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v15 = 0LL;
  if ( !*(_DWORD *)this )
  {
    StateRootPath = StateSpace::GetStateRootPath(this, &v15);
    if ( StateRootPath >= 0 )
    {
      v3 = v15;
      goto LABEL_4;
    }
    v11 = 747LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath);
    return (unsigned int)StateRootPath;
  }
  v12 = (StateSpace *)((char *)this + 120);
  if ( !*((_QWORD *)this + 15) )
  {
    StateRootPathInternal = StateSpace::GetStateRootPathInternal(this, 0, (StateSpace *)((char *)this + 120));
    StateRootPath = StateRootPathInternal;
    if ( StateRootPathInternal >= 0 )
    {
      v3 = v12;
      StateRootPath = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5FF,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootPathInternal);
    }
    if ( StateRootPath >= 0 )
      goto LABEL_4;
    v11 = 751LL;
    goto LABEL_11;
  }
  v3 = (StateSpace *)((char *)this + 120);
LABEL_4:
  v7 = (unsigned int)(*((_DWORD *)v3 + 2) + 1);
  if ( !a2 || (v8 = *a3, v8 < v7) )
  {
    result = 2147942522LL;
    goto LABEL_8;
  }
  v9 = RtlStringCchCopyW(a2, v8, *(char **)v3);
  if ( v9 >= 0 )
  {
    result = 0LL;
LABEL_8:
    *a3 = v7;
    return result;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x2FB,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v9);
}
