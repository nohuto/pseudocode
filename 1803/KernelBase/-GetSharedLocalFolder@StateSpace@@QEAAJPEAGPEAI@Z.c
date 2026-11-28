/*
 * XREFs of ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800299D8
 * Callers:
 *     GetSharedLocalFolder @ 0x18006DF10 (GetSharedLocalFolder.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180027DA8 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180028EE8 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetSharedLocalFolder(
        StateSpace *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int SystemMetadataPathForPackageFamily; // eax
  unsigned int v7; // ebx
  struct StateSpace::BucketRootPath *v8; // r9
  unsigned __int64 v9; // rbx
  int v10; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  SystemMetadataPathForPackageFamily = StateSpace::GetSystemMetadataPathForPackageFamily(this, &v13, (__int64)a3, a4);
  v7 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23E,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SystemMetadataPathForPackageFamily);
    return v7;
  }
  else
  {
    v8 = v13;
    v9 = *((unsigned int *)v13 + 2) + 13LL;
    if ( *a3 < v9 )
    {
      result = 2147942522LL;
      goto LABEL_5;
    }
    *a3 = 0;
    v10 = RtlStringCchPrintfW(a2, v9, L"%s%s", *(_QWORD *)v8, L"\\SharedLocal");
    if ( v10 >= 0 )
    {
      result = 0LL;
LABEL_5:
      *a3 = v9;
      return result;
    }
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x253,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v10);
  }
}
