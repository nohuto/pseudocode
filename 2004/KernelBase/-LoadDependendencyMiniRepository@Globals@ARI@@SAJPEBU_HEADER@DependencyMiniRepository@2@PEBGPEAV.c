/*
 * XREFs of ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180060B58
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18005F5EC (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x1800E8380 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x1800E8B90 (RefreshPackageInfo.c)
 * Callees:
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18003A584 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18003AC78 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B474 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetCurrentDirectoryW @ 0x180060EF0 (SetCurrentDirectoryW.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::LoadDependendencyMiniRepository(
        const struct ARI::DependencyMiniRepository::_HEADER *Src,
        ARI::DependencyMiniRepository *a2,
        struct ARI::ProcessPackageGraphEntry *a3)
{
  struct _PEB *v3; // rsi
  int *v7; // rax
  void *v8; // rdx
  int *v9; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rdi
  int v11; // eax
  unsigned int v12; // edi
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = NtCurrentPeb();
  v7 = (int *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
  v9 = v7;
  if ( v7 )
  {
    memcpy_0(v7, Src, *((unsigned int *)Src + 2));
    ProcessParameters = v3->ProcessParameters;
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessParameters->PackageDependencyData);
    ProcessParameters->PackageDependencyData = 0LL;
    v11 = ARI::ProcessPackageGraphEntry::Attach((__int64)a3, v9, a2, 3);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAF,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)(unsigned int)v11);
    }
    else
    {
      v9 = 0LL;
      if ( (v3->BitField & 2) == 0
        || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)a3 + 11) + 24LL) + *((_QWORD *)a3 + 11) + 24LL)) )
      {
        v12 = 0;
      }
      else
      {
        LastError = GetLastError();
        v12 = LastError;
        if ( LastError > 0 )
          v12 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  ARI::Free((ARI *)v9, v8);
  return v12;
}
