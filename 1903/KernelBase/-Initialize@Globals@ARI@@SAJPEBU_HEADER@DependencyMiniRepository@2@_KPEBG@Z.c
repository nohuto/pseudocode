/*
 * XREFs of ?Initialize@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180061CE0
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180061A84 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F70 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x1800243A8 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180024D20 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180061E08 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180062AD4 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DF970 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::Globals::Initialize(
        const struct ARI::DependencyMiniRepository::_HEADER *a1,
        unsigned __int64 a2,
        wchar_t *a3)
{
  ARI *v5; // rbx
  int v6; // edx
  int v7; // edi
  struct ARI::ProcessPackageGraphEntry *v8; // rax
  void *v9; // rdx
  struct ARI::ProcessPackageGraphEntry *v10; // rsi
  ARI *v11; // rdi
  const unsigned __int16 *v12; // rdx
  int DependendencyMiniRepository; // eax
  unsigned int v14; // ebp
  int v15; // eax
  void *v16; // rdx
  wchar_t *v18; // rcx
  struct PACKAGE_ID *v19; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v21; // [rsp+78h] [rbp+20h] BYREF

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
      v19);
    return (unsigned int)v7;
  }
  else
  {
    v8 = (struct ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0x88uLL);
    v10 = v8;
    if ( v8 )
    {
      *((_DWORD *)v8 + 20) = -1;
      *(_BYTE *)v8 = 0;
      *((_QWORD *)v8 + 1) = 0LL;
      *((_QWORD *)v8 + 2) = 0LL;
      *((_QWORD *)v8 + 3) = 0LL;
      *((_QWORD *)v8 + 4) = 0LL;
      *((_QWORD *)v8 + 5) = 0LL;
      *((_QWORD *)v8 + 6) = 0LL;
      *((_QWORD *)v8 + 7) = 0LL;
      *((_QWORD *)v8 + 8) = 0LL;
      *((_QWORD *)v8 + 9) = 0LL;
      *((_DWORD *)v8 + 21) = 0;
      *((_QWORD *)v8 + 11) = 0LL;
      *((_DWORD *)v8 + 24) = 0;
      *((_QWORD *)v8 + 13) = 0LL;
      *((_QWORD *)v8 + 14) = 0LL;
      *((_DWORD *)v8 + 30) = 0;
      *((_QWORD *)v8 + 16) = 0LL;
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
          (void *)0x95,
          (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)(unsigned int)DependendencyMiniRepository);
      }
      else
      {
        v21 = 0;
        v19 = 0LL;
        v15 = ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(v10, &v21, &v19);
        v14 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x9A,
            (__int64)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)v15);
          v5 = (ARI *)v19;
        }
        else
        {
          v11 = 0LL;
          ARI::Globals::packageId = v19;
          v14 = 0;
          LODWORD(ARI::Globals::packageIdSize) = v21;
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
