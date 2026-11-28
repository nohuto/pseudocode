/*
 * XREFs of AddDependencyToProcessPackageGraph @ 0x1800E8380
 * Callers:
 *     <none>
 * Callees:
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180036CDC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18003AC78 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003B27C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18003B3FC (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B474 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18003C534 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18005CE64 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     GetEffectivePackageStatusForUser @ 0x18005CEE0 (GetEffectivePackageStatusForUser.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180060B58 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18007AE54 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800893B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x1800E6660 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x1800E66AC (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800E6854 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800E6C2C (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlag.c)
 *     ?IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z @ 0x1800E6DF0 (-IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800E7224 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800E7554 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800E8144 (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800EC558 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z @ 0x1800EE1EC (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z.c)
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
  __int64 v17; // rdx
  struct _PEB *v18; // rdi
  unsigned __int16 **v19; // r9
  int v20; // eax
  ARI *v21; // rbx
  __int64 v22; // rdx
  unsigned int EffectivePackageStatusForUser; // eax
  __int64 v24; // r9
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // r15
  void *v26; // rdx
  ARI::DependencyMiniRepository::_HEADER *PackageDependencyData; // r15
  int v28; // eax
  const unsigned __int16 *v29; // rdx
  ARI::DependencyMiniRepository *v30; // rcx
  ARI::ProcessPackageGraphEntry *v31; // rax
  ARI *v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // r9
  ARI::DependencyMiniRepository *v35; // rdx
  int DependendencyMiniRepository; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v37; // rcx
  void *v38; // rdx
  int v39; // eax
  int updated; // eax
  const unsigned __int16 *v41; // r8
  const unsigned __int16 *v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rcx
  void *v46; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v47; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v48; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v49; // [rsp+44h] [rbp-BCh] BYREF
  int v50; // [rsp+48h] [rbp-B8h]
  __int64 v51; // [rsp+50h] [rbp-B0h] BYREF
  int v52; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h] BYREF
  ARI *v55; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v56[4]; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v57; // [rsp+80h] [rbp-80h]
  __int64 v58; // [rsp+88h] [rbp-78h] BYREF
  char v59; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v60; // [rsp+98h] [rbp-68h]
  void *v61[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h]
  __int64 v64; // [rsp+C0h] [rbp-40h]
  __int64 v65; // [rsp+C8h] [rbp-38h]
  __int64 v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  __int128 v68; // [rsp+E0h] [rbp-20h]
  int v69; // [rsp+F0h] [rbp-10h]
  __int64 v70[12]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v4 = 0LL;
  v50 = a3;
  v60 = a2;
  v47 = 0LL;
  memset_0(v70, 0, 0x4CuLL);
  v70[10] = 0LL;
  v57 = &v47;
  v58 = 0LL;
  v59 = 1;
  v7 = SRCacheManager_Open(0LL, &v58);
  if ( v59 )
  {
    v8 = *v57;
    *v57 = v58;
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
  v54 = 0LL;
  v10 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v47,
          a1,
          &v54);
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
  if ( !v54 )
  {
    v7 = -2147023728;
    v9 = 398LL;
    goto LABEL_13;
  }
  v51 = 0LL;
  v52 = 0;
  v53 = 0LL;
  v12 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
          (struct StateRepository::Cache::Manager_NoThrow *)&v47,
          v54,
          (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v51);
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
  v62 = 0LL;
  *(_OWORD *)v61 = 0LL;
  v13 = 0;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0;
  LOWORD(v46) = 0;
  v14 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
          (__int64)&v51,
          13LL,
          (__int64)v61,
          (bool *)&v46);
  v7 = v14;
  if ( v14 < 0 )
  {
    v17 = 409LL;
LABEL_77:
    v24 = (unsigned int)v14;
LABEL_78:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v24);
    goto LABEL_80;
  }
  if ( (_BYTE)v46 )
  {
    while ( 1 )
    {
      v14 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
              (__int64)&v47,
              v15,
              v16,
              (__int64)v70,
              (__int64)&v46);
      v7 = v14;
      if ( v14 < 0 )
        break;
      if ( (_BYTE)v46 && (v63 & 3) != 0 )
      {
        if ( (v63 & 1) != 0 && (v63 & 0x8000000000000LL) == 0 )
        {
          v7 = -2147024809;
          goto LABEL_80;
        }
        v14 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                (struct StateRepository::Cache::Manager_NoThrow *)&v47,
                v70[0],
                (unsigned __int64)v61[0],
                (bool *)&v46 + 1);
        v7 = v14;
        if ( v14 < 0 )
        {
          v17 = 429LL;
          goto LABEL_77;
        }
        v13 = BYTE1(v46);
        if ( BYTE1(v46) )
        {
          v48 = 0;
          EffectivePackageStatusForUser = GetEffectivePackageStatusForUser(0LL, (ARI::Internal *)v61[1], &v48);
          if ( EffectivePackageStatusForUser )
          {
            v7 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x1B2,
                   (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                   (const char *)EffectivePackageStatusForUser);
            goto LABEL_80;
          }
          if ( (v48 & 0x83020) != 0 )
          {
            v7 = -2147009280;
            v17 = 435LL;
            v24 = 2147958016LL;
            goto LABEL_78;
          }
          if ( (v48 & 0x400800) != 0 )
          {
            v7 = -2147009265;
            v17 = 436LL;
            v24 = 2147958031LL;
            goto LABEL_78;
          }
          if ( (v48 & 0x347) != 0 )
          {
            v7 = -2147009284;
            v17 = 437LL;
            v24 = 2147958012LL;
            goto LABEL_78;
          }
          if ( (v48 & 0x98) != 0 )
          {
            v7 = -2147009190;
            v17 = 438LL;
            v24 = 2147958106LL;
            goto LABEL_78;
          }
LABEL_29:
          if ( !v13 )
            goto LABEL_79;
          RtlAcquireSRWLockExclusive(&ARI::Globals::packageInfoLock);
          v18 = NtCurrentPeb();
          v55 = 0LL;
          v20 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
                  0LL,
                  (const unsigned __int16 *)v61[1],
                  (unsigned __int16 *)&v55,
                  v19);
          v21 = v55;
          v7 = v20;
          if ( v20 < 0 )
          {
            v22 = 456LL;
            goto LABEL_46;
          }
          ProcessParameters = v18->ProcessParameters;
          *(_QWORD *)v56 = 0LL;
          v20 = ARI::DependencyMiniRepository::Open(
                  (WCHAR *)v55,
                  v56,
                  (unsigned __int16 **)&ProcessParameters->PackageDependencyData,
                  0LL);
          v7 = v20;
          if ( v20 < 0 )
          {
            v22 = 459LL;
LABEL_46:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v22,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)(unsigned int)v20);
LABEL_74:
            ARI::Free(v21, v26);
            RtlReleaseSRWLockExclusive(&ARI::Globals::packageInfoLock);
            goto LABEL_80;
          }
          PackageDependencyData = (ARI::DependencyMiniRepository::_HEADER *)ProcessParameters->PackageDependencyData;
          v28 = ARI::DependencyMiniRepository::_HEADER::Verify(PackageDependencyData, *(unsigned __int64 *)v56);
          v7 = v28;
          if ( v28 < 0 )
          {
            v30 = (ARI::DependencyMiniRepository *)L"<PEB>";
            if ( v21 )
              v30 = v21;
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              v30,
              (const unsigned __int16 *)(unsigned int)v28,
              v29,
              0,
              0x38495241u,
              (unsigned __int16 *)PackageDependencyData);
            goto LABEL_74;
          }
          v31 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xA8uLL);
          if ( v31 )
            v4 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v31);
          v32 = v4;
          if ( !v4 )
          {
            v7 = -2147024882;
            v33 = 470LL;
            v34 = 2147942414LL;
            goto LABEL_66;
          }
          v35 = (ARI::DependencyMiniRepository *)L"<PEB>";
          if ( v21 )
            v35 = v21;
          DependendencyMiniRepository = ARI::Globals::LoadDependendencyMiniRepository(PackageDependencyData, v35, v4);
          v7 = DependendencyMiniRepository;
          if ( DependendencyMiniRepository >= 0 )
          {
            v37 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)v4 + 11);
            v49 = 0;
            if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageFamilyInGraph(v37, a1, &v49) )
            {
              *((_DWORD *)v4 + 4) |= 8u;
              ++ARI::Globals::generationId;
              *((_DWORD *)v4 + 5) = v50;
              if ( (a4 & 1) != 0 )
                *((_DWORD *)v4 + 6) = v49;
              DependendencyMiniRepository = ARI::ProcessPackageGraphEntry::SetPackageNameAlias(v4, v60);
              v7 = DependendencyMiniRepository;
              if ( DependendencyMiniRepository < 0 )
              {
                v33 = 492LL;
                goto LABEL_65;
              }
              v32 = 0LL;
              v39 = ARI::ProcessPackageGraphEntry::Insert(ARI::Globals::ppg, v4, a4);
              v7 = v39;
              if ( v39 >= 0 )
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
                    498LL,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    (const char *)(unsigned int)updated);
                  ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
                    v21,
                    (const unsigned __int16 *)(unsigned int)v7,
                    v41,
                    v42);
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x1EF,
                  (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  (const char *)(unsigned int)v39);
              }
            }
            else
            {
              v7 = 15700;
            }
          }
          else
          {
            v33 = 471LL;
LABEL_65:
            v34 = (unsigned int)DependendencyMiniRepository;
LABEL_66:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v33,
              (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)v34);
          }
          ARI::Free(v32, v38);
          goto LABEL_74;
        }
      }
      ++v52;
      v14 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(
              (__int64)&v51,
              13LL,
              (__int64)v61,
              (bool *)&v46);
      v7 = v14;
      if ( v14 < 0 )
      {
        v17 = 446LL;
        goto LABEL_77;
      }
      if ( !(_BYTE)v46 )
        goto LABEL_29;
    }
    v17 = 412LL;
    goto LABEL_77;
  }
LABEL_79:
  v7 = 15700;
LABEL_80:
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v61);
LABEL_81:
  v43 = v51;
  v51 = 0LL;
  if ( v43 )
    SRCacheContext_Close(v43);
LABEL_83:
  v44 = v47;
  v47 = 0LL;
  if ( v44 )
    SRCacheManager_Close(v44);
  return (unsigned int)v7;
}
