/*
 * XREFs of ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x180106A18
 * Callers:
 *     _lambda_67ea006e09076feeee36a224f23880fe_::operator() @ 0x180102030 (_lambda_67ea006e09076feeee36a224f23880fe_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180014B40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015168 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180019AC0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800854F0 (-GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetPublisherCacheFolder(
        StateSpace *this,
        char *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  int PublisherRootPath; // ebx
  __int64 result; // rax
  int v9; // eax
  struct StateSpace::BucketRootPath *v10; // r9
  unsigned __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  int v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct StateSpace::BucketRootPath *v17; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = 0LL;
  PublisherRootPath = StateSpace::GetPublisherRootPath(this, &v17);
  if ( PublisherRootPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1FC,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)PublisherRootPath,
      (int)"GetPublisherRootPath %ws",
      a2);
    return (unsigned int)PublisherRootPath;
  }
  v9 = RtlStringCchLengthW((const unsigned __int16 *)a2, 0x7FFFFFFFLL, &v18);
  if ( v9 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x202,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v9,
             (__int64)"RtlStringCchLengthW %ws",
             a2);
  v10 = v17;
  v11 = *((unsigned int *)v17 + 2) + v18 + 2;
  if ( *a4 < v11 )
  {
    result = 2147942522LL;
LABEL_13:
    *a4 = v11;
    return result;
  }
  *a4 = 0;
  v12 = RtlStringCchPrintfW(a3, v11, L"%s\\", *(_QWORD *)v10);
  if ( v12 >= 0 )
  {
    v13 = RtlStringCchCatW(a3, v11, a2);
    if ( v13 < 0 )
    {
      v15 = v11;
      return wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x21B,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v13,
               (__int64)"RtlStringCchCatW %ws size %u",
               a2,
               v15);
    }
    result = 0LL;
    goto LABEL_13;
  }
  v14 = v11;
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x217,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v12,
           (__int64)"RtlStringCchPrintfW %ws size %u",
           a2,
           v14);
}
