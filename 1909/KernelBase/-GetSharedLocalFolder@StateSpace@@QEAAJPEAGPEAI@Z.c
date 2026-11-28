/*
 * XREFs of ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180079B20
 * Callers:
 *     _lambda_ac226a8ddd31612c704255ed6ba1d76f_::operator() @ 0x18008E29C (_lambda_ac226a8ddd31612c704255ed6ba1d76f_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180025E78 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180079BE0 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DA7A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetSharedLocalFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int SystemMetadataPathForPackageFamily; // eax
  unsigned int v6; // ebx
  __int64 result; // rax
  struct StateSpace::BucketRootPath *v8; // r9
  unsigned __int64 v9; // rbx
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  SystemMetadataPathForPackageFamily = StateSpace::GetSystemMetadataPathForPackageFamily(this, &v12);
  v6 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23E,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SystemMetadataPathForPackageFamily);
    return v6;
  }
  v8 = v12;
  v9 = *((unsigned int *)v12 + 2) + 13LL;
  if ( *a3 >= v9 )
  {
    *a3 = 0;
    v10 = RtlStringCchPrintfW(a2, v9, L"%s%s", *(_QWORD *)v8);
    if ( v10 < 0 )
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x253,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)(unsigned int)v10,
               (int)L"\\SharedLocal");
    result = 0LL;
  }
  else
  {
    result = 2147942522LL;
  }
  *a3 = v9;
  return result;
}
