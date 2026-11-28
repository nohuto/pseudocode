/*
 * XREFs of ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18000C148
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18000B54C (-Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     RefreshPackageInfo @ 0x1800E0760 (RefreshPackageInfo.c)
 * Callees:
 *     SetCurrentDirectoryW @ 0x18000E160 (SetCurrentDirectoryW.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F5E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001FB28 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::LoadDependendencyMiniRepository(
        const struct ARI::DependencyMiniRepository::_HEADER *Src,
        const unsigned __int16 *a2,
        struct ARI::ProcessPackageGraphEntry *this)
{
  struct _PEB *v3; // rsi
  void *v7; // rax
  void *v8; // rdx
  void *v9; // rbx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rdi
  int v11; // eax
  unsigned int v12; // edi
  signed int LastError; // eax
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = NtCurrentPeb();
  v7 = (void *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
  v9 = v7;
  if ( v7 )
  {
    memcpy_0(v7, Src, *((unsigned int *)Src + 2));
    ProcessParameters = v3->ProcessParameters;
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessParameters->PackageDependencyData);
    ProcessParameters->PackageDependencyData = 0LL;
    v11 = ARI::ProcessPackageGraphEntry::Attach(this, v9, a2, 3);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7F,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)(unsigned int)v11,
        v15);
    }
    else
    {
      v9 = 0LL;
      if ( (v3->BitField & 2) == 0
        || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)this + 7) + 24LL) + *((_QWORD *)this + 7) + 24LL)) )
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
