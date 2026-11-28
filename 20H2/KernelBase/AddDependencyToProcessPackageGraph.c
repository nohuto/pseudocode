/*
 * XREFs of AddDependencyToProcessPackageGraph @ 0x18010AB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000A534 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18000B054 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x18000F7FC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetEffectivePackageStatusForUser @ 0x180011280 (GetEffectivePackageStatusForUser.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x180013240 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180013274 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180013CA4 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180013E24 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180013E9C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x180082544 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800903A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180108EEC (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180108F38 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1801090E0 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1801094B8 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlag.c)
 *     ?IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z @ 0x18010967C (-IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180109AB0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x180109DE0 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x18010A91C (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18010ECE8 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z @ 0x18011098C (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z.c)
 */

__int64 __fastcall AddDependencyToProcessPackageGraph(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int a3,
        unsigned int a4)
{
  ARI::ProcessPackageGraphEntry *v4; // r14
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // r9
  int v12; // eax
  char v13; // bl
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  struct _PEB *v19; // rdi
  unsigned __int16 **v20; // r9
  signed int v21; // eax
  ARI *v22; // rbx
  __int64 v23; // rdx
  unsigned int EffectivePackageStatusForUser; // eax
  __int64 v25; // r9
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  void *v27; // rdx
  ARI::DependencyMiniRepository::_HEADER *PackageDependencyData; // r15
  int v29; // eax
  const unsigned __int16 *v30; // rdx
  ARI::DependencyMiniRepository *v31; // rcx
  ARI::ProcessPackageGraphEntry *v32; // rax
  ARI *v33; // rdi
  __int64 v34; // rdx
  __int64 v35; // r9
  const unsigned __int16 *v36; // rdx
  int DependendencyMiniRepository; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v38; // rcx
  void *v39; // rdx
  int v40; // eax
  int updated; // eax
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rcx
  void *v47; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v48; // [rsp+38h] [rbp-C8h] BYREF
  int v49; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v50; // [rsp+44h] [rbp-BCh] BYREF
  int v51; // [rsp+48h] [rbp-B8h]
  __int64 v52; // [rsp+50h] [rbp-B0h] BYREF
  int v53; // [rsp+58h] [rbp-A8h]
  __int64 v54; // [rsp+60h] [rbp-A0h]
  __int64 v55; // [rsp+68h] [rbp-98h] BYREF
  ARI *v56; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v57[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v58; // [rsp+80h] [rbp-80h]
  __int64 v59; // [rsp+88h] [rbp-78h] BYREF
  char v60; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v61; // [rsp+98h] [rbp-68h]
  void *v62[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+B8h] [rbp-48h]
  __int64 v65; // [rsp+C0h] [rbp-40h]
  __int64 v66; // [rsp+C8h] [rbp-38h]
  __int64 v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+D8h] [rbp-28h]
  __int128 v69; // [rsp+E0h] [rbp-20h]
  int v70; // [rsp+F0h] [rbp-10h]
  __int64 v71[12]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v4 = 0LL;
  v51 = a3;
  v61 = a2;
  v48 = 0LL;
  memset_0(v71, 0, 0x4CuLL);
  v71[10] = 0LL;
  v58 = &v48;
  v59 = 0LL;
  v60 = 1;
  v7 = SRCacheManager_Open(0LL, &v59);
  if ( v60 )
  {
    v8 = *v58;
    *v58 = v59;
    if ( v8 )
      SRCacheManager_Close(v8);
  }
  if ( v7 >= 0 )
    v7 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v7);
  if ( v7 < 0 )
  {
    v9 = 393LL;
LABEL_13:
    v11 = (unsigned int)v7;
    goto LABEL_14;
  }
  v55 = 0LL;
  v10 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v48,
          a1,
          &v55);
  v7 = v10;
  if ( v10 < 0 )
  {
    v11 = (unsigned int)v10;
    v9 = 397LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v11);
    goto LABEL_83;
  }
  if ( !v55 )
  {
    v7 = -2147023728;
    v9 = 398LL;
    goto LABEL_13;
  }
  v52 = 0LL;
  v53 = 0;
  v54 = 0LL;
  v12 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
          (struct StateRepository::Cache::Manager_NoThrow *)&v48,
          v55,
          (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v52);
  v7 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x192,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_81;
  }
  v63 = 0LL;
  *(_OWORD *)v62 = 0LL;
  v13 = 0;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v70 = 0;
  LOWORD(v47) = 0;
  v14 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
          (__int64)&v52,
          13LL,
          (__int64)v62,
          (bool *)&v47);
  v7 = v14;
  if ( v14 < 0 )
  {
    v18 = 409LL;
LABEL_77:
    v25 = (unsigned int)v14;
LABEL_78:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v25);
    goto LABEL_80;
  }
  if ( (_BYTE)v47 )
  {
    while ( 1 )
    {
      v14 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
              (__int64)&v48,
              v15,
              v16,
              (__int64)v71,
              (__int64)&v47);
      v7 = v14;
      if ( v14 < 0 )
        break;
      if ( (_BYTE)v47 && (v64 & 3) != 0 )
      {
        if ( (v64 & 1) != 0 && (v64 & 0x8000000000000LL) == 0 )
        {
          v7 = -2147024809;
          goto LABEL_80;
        }
        v14 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                (struct StateRepository::Cache::Manager_NoThrow *)&v48,
                v71[0],
                (unsigned __int64)v62[0],
                (bool *)&v47 + 1);
        v7 = v14;
        if ( v14 < 0 )
        {
          v18 = 429LL;
          goto LABEL_77;
        }
        v13 = BYTE1(v47);
        if ( BYTE1(v47) )
        {
          v49 = 0;
          EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, (__int64)v62[1], &v49);
          if ( EffectivePackageStatusForUser )
          {
            v7 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x1B2,
                   (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                   (const char *)EffectivePackageStatusForUser);
            goto LABEL_80;
          }
          if ( (v49 & 0x83020) != 0 )
          {
            v7 = -2147009280;
            v18 = 435LL;
            v25 = 2147958016LL;
            goto LABEL_78;
          }
          if ( (v49 & 0x400800) != 0 )
          {
            v7 = -2147009265;
            v18 = 436LL;
            v25 = 2147958031LL;
            goto LABEL_78;
          }
          if ( (v49 & 0x347) != 0 )
          {
            v7 = -2147009284;
            v18 = 437LL;
            v25 = 2147958012LL;
            goto LABEL_78;
          }
          if ( (v49 & 0x98) != 0 )
          {
            v7 = -2147009190;
            v18 = 438LL;
            v25 = 2147958106LL;
            goto LABEL_78;
          }
LABEL_29:
          if ( !v13 )
            goto LABEL_79;
          RtlAcquireSRWLockExclusive(&ARI::Globals::packageInfoLock);
          v19 = NtCurrentPeb();
          v56 = 0LL;
          v21 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, v62[1], (const unsigned __int16 *)&v56, v20);
          v22 = v56;
          v7 = v21;
          if ( v21 < 0 )
          {
            v23 = 456LL;
            goto LABEL_46;
          }
          ProcessParameters = v19->ProcessParameters;
          *(_QWORD *)v57 = 0LL;
          v21 = ARI::DependencyMiniRepository::Open(
                  (WCHAR *)v56,
                  v57,
                  (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
                  0LL);
          v7 = v21;
          if ( v21 < 0 )
          {
            v23 = 459LL;
LABEL_46:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v23,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)(unsigned int)v21);
LABEL_74:
            ARI::Free(v22, v27);
            RtlReleaseSRWLockExclusive(&ARI::Globals::packageInfoLock);
            goto LABEL_80;
          }
          PackageDependencyData = (ARI::DependencyMiniRepository::_HEADER *)ProcessParameters->PackageDependencyData;
          v29 = ARI::DependencyMiniRepository::_HEADER::Verify(PackageDependencyData, *(unsigned __int64 *)v57);
          v7 = v29;
          if ( v29 < 0 )
          {
            v31 = (ARI::DependencyMiniRepository *)L"<PEB>";
            if ( v22 )
              v31 = v22;
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              v31,
              (const unsigned __int16 *)(unsigned int)v29,
              v30,
              0,
              0x38495241u,
              (unsigned __int16 *)PackageDependencyData);
            goto LABEL_74;
          }
          v32 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xA8uLL);
          if ( v32 )
            v4 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v32);
          v33 = v4;
          if ( !v4 )
          {
            v7 = -2147024882;
            v34 = 470LL;
            v35 = 2147942414LL;
            goto LABEL_66;
          }
          v36 = L"<PEB>";
          if ( v22 )
            v36 = (const unsigned __int16 *)v22;
          DependendencyMiniRepository = ARI::Globals::LoadDependendencyMiniRepository(PackageDependencyData, v36, v4);
          v7 = DependendencyMiniRepository;
          if ( DependendencyMiniRepository >= 0 )
          {
            v38 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)v4 + 11);
            v50 = 0;
            if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageFamilyInGraph(v38, a1, &v50) )
            {
              *((_DWORD *)v4 + 4) |= 8u;
              ++ARI::Globals::generationId;
              *((_DWORD *)v4 + 5) = v51;
              if ( (a4 & 1) != 0 )
                *((_DWORD *)v4 + 6) = v50;
              DependendencyMiniRepository = ARI::ProcessPackageGraphEntry::SetPackageNameAlias(v4, v61);
              v7 = DependendencyMiniRepository;
              if ( DependendencyMiniRepository < 0 )
              {
                v34 = 492LL;
                goto LABEL_65;
              }
              v33 = 0LL;
              v40 = ARI::ProcessPackageGraphEntry::Insert(ARI::Globals::ppg, v4, a4);
              v7 = v40;
              if ( v40 >= 0 )
              {
                updated = ARI::Globals::UpdateLoaderAlternatePath();
                v7 = updated;
                if ( updated >= 0 )
                {
                  v7 = 0;
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x1F2,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    (const char *)(unsigned int)updated);
                  ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                    v22,
                    (const unsigned __int16 *)(unsigned int)v7,
                    v42,
                    v43);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1EF,
                  (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)(unsigned int)v40);
              }
            }
            else
            {
              v7 = 15700;
            }
          }
          else
          {
            v34 = 471LL;
LABEL_65:
            v35 = (unsigned int)DependendencyMiniRepository;
LABEL_66:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v34,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)v35);
          }
          ARI::Free(v33, v39);
          goto LABEL_74;
        }
      }
      ++v53;
      v14 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
              (__int64)&v52,
              13LL,
              (__int64)v62,
              (bool *)&v47);
      v7 = v14;
      if ( v14 < 0 )
      {
        v18 = 446LL;
        goto LABEL_77;
      }
      if ( !(_BYTE)v47 )
        goto LABEL_29;
    }
    v18 = 412LL;
    goto LABEL_77;
  }
LABEL_79:
  v7 = 15700;
LABEL_80:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow(
    (StateRepository::Cache::Entity::Package_NoThrow *)v62,
    v15,
    v16,
    v17);
LABEL_81:
  v44 = v52;
  v52 = 0LL;
  if ( v44 )
    SRCacheContext_Close(v44);
LABEL_83:
  v45 = v48;
  v48 = 0LL;
  if ( v45 )
    SRCacheManager_Close(v45);
  return (unsigned int)v7;
}
