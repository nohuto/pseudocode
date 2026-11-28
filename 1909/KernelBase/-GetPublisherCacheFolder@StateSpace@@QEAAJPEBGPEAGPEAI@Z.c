/*
 * XREFs of ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x1800DAAF4
 * Callers:
 *     _lambda_0882bd4eda7f1c235aae315055deb4f7_::operator() @ 0x18008D724 (_lambda_0882bd4eda7f1c235aae315055deb4f7_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002556C (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180025E78 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800283E0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180082980 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DA7A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetPublisherCacheFolder(
        StateSpace *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  int PublisherRootPath; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // rdx
  struct StateSpace::BucketRootPath *v12; // r9
  unsigned __int64 v13; // rbx
  struct StateSpace::BucketRootPath *v14; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v14 = 0LL;
  PublisherRootPath = StateSpace::GetPublisherRootPath(this, &v14);
  v8 = PublisherRootPath;
  if ( PublisherRootPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x210,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)PublisherRootPath);
    return v8;
  }
  v10 = RtlStringCchLengthW(a2, 0x7FFFFFFFLL, &v15);
  if ( v10 < 0 )
  {
    v11 = 533LL;
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)v11,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v10);
  }
  v12 = v14;
  v13 = *((unsigned int *)v14 + 2) + v15 + 2;
  if ( *a4 >= v13 )
  {
    *a4 = 0;
    v10 = RtlStringCchPrintfW(a3, v13, L"%s\\", *(_QWORD *)v12);
    if ( v10 < 0 )
    {
      v11 = 553LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v11,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v10);
    }
    v10 = RtlStringCchCatW(a3, v13, (char *)a2);
    if ( v10 < 0 )
    {
      v11 = 556LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v11,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v10);
    }
    result = 0LL;
  }
  else
  {
    result = 2147942522LL;
  }
  *a4 = v13;
  return result;
}
