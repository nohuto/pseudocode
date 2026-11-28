/*
 * XREFs of ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18000B54C
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B3CC (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18000B664 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18000C148 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18001A50C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001FB28 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DFFB4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::Globals::Initialize(
        const struct ARI::DependencyMiniRepository::_HEADER *a1,
        unsigned __int64 a2,
        wchar_t *a3)
{
  ARI *v5; // rbx
  int v6; // edx
  int v7; // edi
  __int64 v8; // rax
  void *v9; // rdx
  struct ARI::ProcessPackageGraphEntry *v10; // rsi
  ARI *v11; // rdi
  const unsigned __int16 *v12; // rdx
  int DependendencyMiniRepository; // eax
  unsigned int v14; // ebp
  int v15; // eax
  void *v16; // rdx
  wchar_t *v18; // rcx
  unsigned int v19; // [rsp+20h] [rbp-38h]
  struct PACKAGE_ID *v20; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v22; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0LL;
  v7 = ARI::DependencyMiniRepository::_HEADER::Verify(a1, a2);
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
      (unsigned __int16 *)a1,
      v20);
    return (unsigned int)v7;
  }
  else
  {
    v8 = ARI::Allocate<unsigned char>(112LL);
    v10 = (struct ARI::ProcessPackageGraphEntry *)v8;
    if ( v8 )
    {
      *(_DWORD *)(v8 + 72) = -1;
      *(_BYTE *)v8 = 0;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_QWORD *)(v8 + 32) = 0LL;
      *(_QWORD *)(v8 + 40) = 0LL;
      *(_QWORD *)(v8 + 48) = 0LL;
      *(_QWORD *)(v8 + 56) = 0LL;
      *(_QWORD *)(v8 + 64) = 0LL;
      *(_DWORD *)(v8 + 76) = 0;
      *(_QWORD *)(v8 + 80) = 0LL;
      *(_DWORD *)(v8 + 88) = 0;
      *(_QWORD *)(v8 + 96) = 0LL;
      *(_QWORD *)(v8 + 104) = 0LL;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = v10;
    if ( v10 )
    {
      v12 = L"<PEB>";
      if ( a3 )
        v12 = a3;
      DependendencyMiniRepository = ARI::Globals::LoadDependendencyMiniRepository(a1, v12, v10);
      v14 = DependendencyMiniRepository;
      if ( DependendencyMiniRepository < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5B,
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
            (void *)0x60,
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
