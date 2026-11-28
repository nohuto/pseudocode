/*
 * XREFs of ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800812E4
 * Callers:
 *     _lambda_b9df714e0e4efad40e6e28248b4a3507_::operator() @ 0x18008E350 (_lambda_b9df714e0e4efad40e6e28248b4a3507_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180023B98 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800253F0 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800284D8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DA7A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolderBase(StateSpace *this, char *a2, unsigned int *a3)
{
  struct StateSpace::BucketRootPath *v3; // rdi
  int StateRootPath; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  unsigned int v9; // ebx
  int v10; // eax
  struct StateSpace::BucketRootPath *v11; // rsi
  int StateRootPathInternal; // eax
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v15; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  v15 = 0LL;
  if ( *(_DWORD *)this )
  {
    v11 = (StateSpace *)((char *)this + 120);
    if ( *((_QWORD *)this + 15) )
    {
      v3 = (StateSpace *)((char *)this + 120);
    }
    else
    {
      StateRootPathInternal = StateSpace::GetStateRootPathInternal(this, 0, (StateSpace *)((char *)this + 120));
      StateRootPath = StateRootPathInternal;
      if ( StateRootPathInternal >= 0 )
      {
        v3 = v11;
        StateRootPath = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x600,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)StateRootPathInternal);
      }
      if ( StateRootPath < 0 )
      {
        v7 = 751LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    StateRootPath = StateSpace::GetStateRootPath(this, &v15);
    if ( StateRootPath < 0 )
    {
      v7 = 747LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootPath);
      return (unsigned int)StateRootPath;
    }
    v3 = v15;
  }
  v9 = *((_DWORD *)v3 + 2) + 1;
  if ( a2 && *a3 >= v9 )
  {
    v10 = RtlStringCchCopyW(a2, *a3, *(char **)v3);
    if ( v10 < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x2FB,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v10,
               v13);
    result = 0LL;
  }
  else
  {
    result = 2147942522LL;
  }
  *a3 = v9;
  return result;
}
