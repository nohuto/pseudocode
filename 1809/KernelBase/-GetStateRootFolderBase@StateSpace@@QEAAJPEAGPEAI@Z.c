/*
 * XREFs of ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800071D8
 * Callers:
 *     GetStateRootFolderBase @ 0x180007140 (GetStateRootFolderBase.c)
 * Callees:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180018AE0 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180018DD0 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031720 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolderBase(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  struct StateSpace::BucketRootPath *v3; // rdi
  int StateRootPath; // ebx
  unsigned int v7; // ebx
  int v8; // eax
  __int64 result; // rax
  __int64 v10; // rdx
  struct StateSpace::BucketRootPath *v11; // rsi
  int StateRootPathInternal; // eax
  int v13; // [rsp+20h] [rbp-18h]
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
    v10 = 747LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath,
      v13);
    return (unsigned int)StateRootPath;
  }
  v11 = (StateSpace *)((char *)this + 120);
  if ( !*((_QWORD *)this + 15) )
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
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)StateRootPathInternal,
        v13);
    }
    if ( StateRootPath >= 0 )
      goto LABEL_4;
    v10 = 751LL;
    goto LABEL_11;
  }
  v3 = (StateSpace *)((char *)this + 120);
LABEL_4:
  v7 = *((_DWORD *)v3 + 2) + 1;
  if ( !a2 || *a3 < v7 )
  {
    result = 2147942522LL;
    goto LABEL_8;
  }
  v8 = RtlStringCchCopyW(a2, *a3, *(const unsigned __int16 **)v3);
  if ( v8 >= 0 )
  {
    result = 0LL;
LABEL_8:
    *a3 = v7;
    return result;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x2FB,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v8,
           v13);
}
