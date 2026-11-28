/*
 * XREFs of ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007E2C4
 * Callers:
 *     _lambda_595226111a3b9dd73eb893c1ea24fb8d_::operator() @ 0x18008DDF4 (_lambda_595226111a3b9dd73eb893c1ea24fb8d_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800253F0 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800284D8 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DA7A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetStateRootFolder(StateSpace *this, char *a2, unsigned int *a3)
{
  int StateRootPath; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned int v8; // ebx
  int v9; // eax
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
  v8 = *((_DWORD *)v12 + 2) + 1;
  if ( a2 && *a3 >= v8 )
  {
    v9 = RtlStringCchCopyW(a2, *a3, *(char **)v12);
    if ( v9 < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x2D9,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v9,
               v10);
    result = 0LL;
  }
  else
  {
    result = 2147942522LL;
  }
  *a3 = v8;
  return result;
}
