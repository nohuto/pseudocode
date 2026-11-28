/*
 * XREFs of ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18000B138
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AE70 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18000B054 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18000B228 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180013240 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180013274 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180013E24 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180013E9C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180109AB0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::Globals::Initialize(
        const struct ARI::DependencyMiniRepository::_HEADER *Src,
        unsigned __int64 a2,
        wchar_t *a3)
{
  ARI *v5; // rbx
  int v6; // edx
  int v7; // edi
  ARI::ProcessPackageGraphEntry *v8; // rax
  void *v9; // rdx
  struct ARI::ProcessPackageGraphEntry *v10; // rbp
  ARI *v11; // rdi
  const unsigned __int16 *v12; // rdx
  int DependendencyMiniRepository; // eax
  unsigned int v14; // esi
  int v15; // eax
  void *v16; // rdx
  wchar_t *v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-38h]
  struct PACKAGE_ID *v20; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v22; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0LL;
  v7 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, a2);
  if ( v7 < 0 )
  {
    v18 = L"<PEB>";
    if ( a3 )
      v18 = a3;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      (ARI::DependencyMiniRepository *)v18,
      (const unsigned __int16 *)(unsigned int)v7,
      v6,
      0LL,
      0x38495241u,
      (unsigned __int16 *)Src,
      v20);
    return (unsigned int)v7;
  }
  else
  {
    v8 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(168LL);
    if ( v8 )
      v10 = (struct ARI::ProcessPackageGraphEntry *)ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v8);
    else
      v10 = 0LL;
    v11 = v10;
    if ( v10 )
    {
      v12 = L"<PEB>";
      if ( a3 )
        v12 = a3;
      DependendencyMiniRepository = ARI::Globals::LoadDependendencyMiniRepository(Src, v12, v10);
      v14 = DependendencyMiniRepository;
      if ( DependendencyMiniRepository < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8B,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)(unsigned int)DependendencyMiniRepository,
          v19);
      }
      else
      {
        v22 = 0;
        v20 = 0LL;
        v15 = ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(v10, &v22, &v20);
        v14 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x90,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v15,
            v19);
          v5 = (ARI *)v20;
        }
        else
        {
          v11 = 0LL;
          ARI::Globals::packageId = v20;
          v14 = 0;
          LODWORD(ARI::Globals::packageIdSize) = v22;
          ARI::Globals::ppg = v10;
          ARI::Globals::ppgStatic = v10;
        }
        ARI::Free(v5, v16);
      }
    }
    else
    {
      v14 = -2147024882;
    }
    ARI::Free(v11, v9);
    return v14;
  }
}
