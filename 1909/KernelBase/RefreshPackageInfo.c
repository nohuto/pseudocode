/*
 * XREFs of RefreshPackageInfo @ 0x1800DF9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F60 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x1800241CC (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800241F8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180024378 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180024CF0 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18006071C (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     GetCurrentPackageFullName @ 0x180062A30 (GetCurrentPackageFullName.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180063294 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1800DEE8C (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DF150 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800DF47C (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800E1BCC (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 */

__int64 __fastcall RefreshPackageInfo(unsigned __int16 *a1)
{
  struct _PEB *v1; // rdi
  unsigned __int16 **v4; // r9
  int v5; // eax
  ARI *v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rdx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  void *v10; // rdx
  ARI::DependencyMiniRepository::_HEADER *PackageDependencyData; // r15
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  ARI::DependencyMiniRepository *v14; // rcx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v15; // rax
  void *v16; // rdx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v17; // rsi
  ARI *v18; // rdi
  ARI::DependencyMiniRepository *v19; // rdx
  int DependendencyMiniRepository; // eax
  int updated; // eax
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r9
  UINT32 packageFullNameLength; // [rsp+30h] [rbp-158h] BYREF
  ARI *v25; // [rsp+38h] [rbp-150h] BYREF
  unsigned __int16 v26[4]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR packageFullName[128]; // [rsp+50h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v1 = NtCurrentPeb();
  if ( !ARI::Globals::packageId )
    return 15700LL;
  if ( a1 )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
    if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(
           *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppg + 7),
           a1) )
    {
      RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
      return 0LL;
    }
    RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  }
  packageFullNameLength = 128;
  GetCurrentPackageFullName(&packageFullNameLength, packageFullName);
  RtlAcquireSRWLockExclusive(&ARI::Globals::packageInfoLock);
  v25 = 0LL;
  v5 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, packageFullName, (const unsigned __int16 *)&v25, v4);
  v6 = v25;
  v7 = v5;
  if ( v5 >= 0 )
  {
    ProcessParameters = v1->ProcessParameters;
    *(_QWORD *)v26 = 0LL;
    v5 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)v25,
           v26,
           (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
           0LL);
    v7 = v5;
    if ( v5 >= 0 )
    {
      PackageDependencyData = (ARI::DependencyMiniRepository::_HEADER *)ProcessParameters->PackageDependencyData;
      v12 = ARI::DependencyMiniRepository::_HEADER::Verify(PackageDependencyData, *(unsigned __int64 *)v26);
      v7 = v12;
      if ( v12 >= 0 )
      {
        v15 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Allocate<unsigned char>(0x88uLL);
        v17 = v15;
        if ( v15 )
        {
          *((_DWORD *)v15 + 20) = -1;
          *(_BYTE *)v15 = 0;
          v15[1] = 0LL;
          v15[2] = 0LL;
          v15[3] = 0LL;
          v15[4] = 0LL;
          v15[5] = 0LL;
          v15[6] = 0LL;
          v15[7] = 0LL;
          v15[8] = 0LL;
          v15[9] = 0LL;
          *((_DWORD *)v15 + 21) = 0;
          v15[11] = 0LL;
          *((_DWORD *)v15 + 24) = 0;
          v15[13] = 0LL;
          v15[14] = 0LL;
          *((_DWORD *)v15 + 30) = 0;
          v15[16] = 0LL;
        }
        else
        {
          v17 = 0LL;
        }
        v18 = (ARI *)v17;
        if ( v17 )
        {
          v19 = (ARI::DependencyMiniRepository *)L"<PEB>";
          if ( v6 )
            v19 = v6;
          DependendencyMiniRepository = ARI::Globals::LoadDependendencyMiniRepository(
                                          PackageDependencyData,
                                          v19,
                                          (struct ARI::ProcessPackageGraphEntry *)v17);
          v7 = DependendencyMiniRepository;
          if ( DependendencyMiniRepository >= 0 )
          {
            if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(v17[7], a1) )
            {
              ARI::ProcessPackageGraphEntry::Free((ARI **)ARI::Globals::ppg, v16);
              v18 = 0LL;
              ARI::Globals::ppg = (ReservedForLocalUse *)v17;
              updated = ARI::Globals::UpdateLoaderAlternatePath();
              v7 = updated;
              if ( updated >= 0 )
                v7 = 0;
              else
                ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                  v6,
                  (const unsigned __int16 *)(unsigned int)updated,
                  v22,
                  v23);
            }
            else
            {
              v7 = 15700;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xD1,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)(unsigned int)DependendencyMiniRepository);
          }
        }
        else
        {
          v7 = -2147024882;
        }
        ARI::Free(v18, v16);
      }
      else
      {
        v14 = (ARI::DependencyMiniRepository *)L"<PEB>";
        if ( v6 )
          v14 = v6;
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          v14,
          (const unsigned __int16 *)(unsigned int)v12,
          v13,
          0,
          0x38495241u,
          (unsigned __int16 *)PackageDependencyData);
      }
      goto LABEL_31;
    }
    v8 = 196LL;
  }
  else
  {
    v8 = 193LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v5);
LABEL_31:
  ARI::Free(v6, v10);
  RtlReleaseSRWLockExclusive(&ARI::Globals::packageInfoLock);
  return v7;
}
