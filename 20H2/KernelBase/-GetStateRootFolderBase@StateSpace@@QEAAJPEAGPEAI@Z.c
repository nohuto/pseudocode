/*
 * XREFs of ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180085298
 * Callers:
 *     GetStateRootFolderBase @ 0x180085200 (GetStateRootFolderBase.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800127E0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180012BF8 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180014728 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolderBase(StateSpace *this, char *a2, unsigned int *a3)
{
  struct StateSpace::BucketRootPath *v3; // rbx
  int StateRootPath; // ebx
  unsigned int v7; // edi
  unsigned __int64 v8; // rdx
  int v9; // eax
  __int64 result; // rax
  struct StateSpace::BucketRootPath *v11; // rsi
  int StateRootPathInternal; // edi
  const char *v13; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct StateSpace::BucketRootPath *v15; // [rsp+50h] [rbp+8h] BYREF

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
      if ( StateRootPathInternal >= 0 )
      {
        v3 = v11;
        StateRootPathInternal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x64F,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)StateRootPathInternal,
          (int)"GetStateRootPathInternal",
          v13);
      }
      if ( StateRootPathInternal < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x2E7,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)StateRootPathInternal,
          (int)"GetStateRootPathBase",
          v13);
        return (unsigned int)StateRootPathInternal;
      }
    }
  }
  else
  {
    StateRootPath = StateSpace::GetStateRootPath(this, &v15);
    if ( StateRootPath < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2E3,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootPath,
        (int)"GetStateRootPath",
        v13);
      return (unsigned int)StateRootPath;
    }
    v3 = v15;
  }
  v7 = *((_DWORD *)v3 + 2) + 1;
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
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x2F3,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v9,
           (int)"RtlStringCchCopyW",
           v13);
}
