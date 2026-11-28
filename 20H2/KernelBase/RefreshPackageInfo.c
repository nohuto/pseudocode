/*
 * XREFs of RefreshPackageInfo @ 0x18010B320
 * Callers:
 *     <none>
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000A534 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18000B054 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     GetCurrentPackageFullName @ 0x18000C530 (GetCurrentPackageFullName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180013240 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180013274 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180013CA4 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180013E24 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180013E58 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180013E9C (-Free@ARI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1801097E8 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180109AB0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x180109DE0 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18010ECE8 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 */

__int64 __fastcall RefreshPackageInfo(unsigned __int16 *a1)
{
  struct _PEB *v1; // rdi
  unsigned __int16 **v4; // r9
  signed int v5; // eax
  ARI *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // rdx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  void *v10; // rdx
  ARI::DependencyMiniRepository::_HEADER *PackageDependencyData; // r15
  int v12; // eax
  const unsigned __int16 *v13; // rdx
  ARI::DependencyMiniRepository *v14; // rcx
  ARI::ProcessPackageGraphEntry *v15; // rax
  void *v16; // rdx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v17; // rbp
  ARI *v18; // rdi
  const unsigned __int16 *v19; // rdx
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
           *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppg + 11),
           a1) )
    {
      RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
      return 0LL;
    }
    RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  }
  if ( *((_QWORD *)ARI::Globals::ppg + 1) )
    return 50LL;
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
        v15 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xA8uLL);
        if ( v15 )
          v17 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v15);
        else
          v17 = 0LL;
        v18 = (ARI *)v17;
        if ( v17 )
        {
          v19 = L"<PEB>";
          if ( v6 )
            v19 = (const unsigned __int16 *)v6;
          DependendencyMiniRepository = ARI::Globals::LoadDependendencyMiniRepository(
                                          PackageDependencyData,
                                          v19,
                                          (struct ARI::ProcessPackageGraphEntry *)v17);
          v7 = DependendencyMiniRepository;
          if ( DependendencyMiniRepository >= 0 )
          {
            if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(v17[11], a1) )
            {
              ARI::ProcessPackageGraphEntry::Free((ARI **)ARI::Globals::ppg, v16);
              v18 = 0LL;
              ARI::Globals::ppg = (struct ARI::ProcessPackageGraphEntry *)v17;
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
              (void *)0x165,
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
      goto LABEL_33;
    }
    v8 = 345LL;
  }
  else
  {
    v8 = 342LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)(unsigned int)v5);
LABEL_33:
  ARI::Free(v6, v10);
  RtlReleaseSRWLockExclusive(&ARI::Globals::packageInfoLock);
  return v7;
}
