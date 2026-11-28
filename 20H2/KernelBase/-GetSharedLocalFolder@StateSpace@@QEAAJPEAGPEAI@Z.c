/*
 * XREFs of ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007DAE4
 * Callers:
 *     GetSharedLocalFolder @ 0x18007DA60 (GetSharedLocalFolder.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015168 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18007DB74 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSharedLocalFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int SystemMetadataPathForPackageFamily; // ebx
  struct StateSpace::BucketRootPath *v6; // r9
  unsigned __int64 v7; // rbx
  int v8; // eax
  __int64 result; // rax
  char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace::BucketRootPath *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = 0LL;
  SystemMetadataPathForPackageFamily = StateSpace::GetSystemMetadataPathForPackageFamily(this, &v12);
  if ( SystemMetadataPathForPackageFamily < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x22D,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SystemMetadataPathForPackageFamily,
      (int)"GetSystemMetadataPathForPackageFamily",
      v10);
    return (unsigned int)SystemMetadataPathForPackageFamily;
  }
  else
  {
    v6 = v12;
    v7 = *((unsigned int *)v12 + 2) + 13LL;
    if ( *a3 < v7 )
    {
      result = 2147942522LL;
      goto LABEL_5;
    }
    *a3 = 0;
    v8 = RtlStringCchPrintfW(a2, v7, L"%s%s", *(_QWORD *)v6, L"\\SharedLocal");
    if ( v8 >= 0 )
    {
      result = 0LL;
LABEL_5:
      *a3 = v7;
      return result;
    }
    LODWORD(v10) = v7;
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x243,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v8,
             (int)"RtlStringCchPrintfW %u",
             v10);
  }
}
