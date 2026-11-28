/*
 * XREFs of ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180017600
 * Callers:
 *     GetSharedLocalFolder @ 0x180017580 (GetSharedLocalFolder.c)
 * Callees:
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180017690 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001AC20 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetSharedLocalFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int SystemMetadataPathForPackageFamily; // eax
  unsigned int v6; // ebx
  struct StateSpace::BucketRootPath *v7; // r9
  unsigned __int64 v8; // rbx
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  SystemMetadataPathForPackageFamily = StateSpace::GetSystemMetadataPathForPackageFamily(this, &v13);
  v6 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SystemMetadataPathForPackageFamily,
      v11);
    return v6;
  }
  else
  {
    v7 = v13;
    v8 = *((unsigned int *)v13 + 2) + 13LL;
    if ( *a3 < v8 )
    {
      result = 2147942522LL;
      goto LABEL_5;
    }
    *a3 = 0;
    v9 = RtlStringCchPrintfW(a2, v8, L"%s%s", *(_QWORD *)v7);
    if ( v9 >= 0 )
    {
      result = 0LL;
LABEL_5:
      *a3 = v8;
      return result;
    }
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x253,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v9,
             (int)L"\\SharedLocal");
  }
}
