/*
 * XREFs of ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007B1E8
 * Callers:
 *     GetStateRootFolder @ 0x18007B150 (GetStateRootFolder.c)
 * Callees:
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180018DD0 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031720 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolder(StateSpace *this, char *a2, unsigned int *a3)
{
  int StateRootPath; // eax
  unsigned int v6; // ebx
  unsigned int v7; // ebx
  int v8; // eax
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace::BucketRootPath *v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  StateRootPath = StateSpace::GetStateRootPath(this, &v12);
  v6 = StateRootPath;
  if ( StateRootPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CE,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StateRootPath);
    return v6;
  }
  else
  {
    v7 = *((_DWORD *)v12 + 2) + 1;
    if ( !a2 || *a3 < v7 )
    {
      result = 2147942522LL;
      goto LABEL_6;
    }
    v8 = RtlStringCchCopyW(a2, *a3, *(char **)v12);
    if ( v8 >= 0 )
    {
      result = 0LL;
LABEL_6:
      *a3 = v7;
      return result;
    }
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2D9,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v8,
             v10);
  }
}
