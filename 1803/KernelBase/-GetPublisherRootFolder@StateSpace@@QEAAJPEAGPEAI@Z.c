/*
 * XREFs of ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800C6B10
 * Callers:
 *     _lambda_db67f683aebd65692e409abb456f5147_::operator() @ 0x1800C4464 (_lambda_db67f683aebd65692e409abb456f5147_--operator().c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800C6BB4 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetPublisherRootFolder(StateSpace *this, char *a2, unsigned int *a3)
{
  int PublisherRootPath; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace::BucketRootPath *v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  PublisherRootPath = StateSpace::GetPublisherRootPath(this, &v12);
  v6 = PublisherRootPath;
  if ( PublisherRootPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x308,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)PublisherRootPath);
    return v6;
  }
  v8 = (unsigned int)(*((_DWORD *)v12 + 2) + 1);
  if ( a2 && (v9 = *a3, v9 >= v8) )
  {
    v10 = RtlStringCchCopyW(a2, v9, *(char **)v12);
    if ( v10 < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x313,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v10);
    result = 0LL;
  }
  else
  {
    result = 2147942522LL;
  }
  *a3 = v8;
  return result;
}
