/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180024724
 * Callers:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x180023FBC (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18005D344 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180062AD4 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F70 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x1800241FC (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x1800243A8 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800243DC (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180024410 (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180024470 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x180024C38 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z @ 0x180024C74 (-CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z.c)
 *     ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180024CA0 (-Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x180024CEC (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     GetApplicationUserModelId @ 0x1800778B0 (GetApplicationUserModelId.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800DF750 (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DF970 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DFB24 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800DFBA4 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DFEA0 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800DFF94 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int *a2,
        ARI::DependencyMiniRepository *a3,
        char a4)
{
  signed int v8; // ebp
  int v9; // r8d
  unsigned int v10; // eax
  __int64 v11; // rax
  void *v12; // rdx
  ARI *v13; // rcx
  ARI *v14; // rbp
  ARI::DependencyMiniRepository::_TOC *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r14d
  __int64 v18; // rax
  void *v19; // rdx
  ARI *v20; // rcx
  ARI *v21; // rbp
  ARI::DependencyMiniRepository::_TOC *v22; // rcx
  unsigned int v23; // eax
  const unsigned __int16 *v24; // rdx
  unsigned int *v25; // rcx
  unsigned int v26; // r12d
  unsigned int *v27; // r15
  unsigned int v28; // eax
  __int64 v29; // r10
  unsigned int v30; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v31; // r10
  __int64 v32; // r10
  ARI::DependencyMiniRepository::_TOC *v33; // rcx
  unsigned int v34; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v35; // r10
  __int64 v36; // r10
  _DWORD *v37; // r10
  unsigned int AccessibleBytesForEntry; // eax
  unsigned int v39; // r11d
  unsigned int v40; // eax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v41; // r10
  int v42; // r10d
  unsigned int v43; // eax
  LONG v44; // eax
  __int64 v45; // rax
  __int64 v46; // r14
  unsigned int v47; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v48; // r10
  int v49; // r10d
  unsigned int v50; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v51; // r10
  unsigned int v52; // r11d
  int v54; // r8d
  unsigned __int64 v55; // r9
  unsigned __int128 v56; // rax
  unsigned __int64 v57; // kr00_8
  PVOID Heap; // rbp
  PVOID v59; // rax
  ARI::DependencyMiniRepository::_TOC *v60; // rcx
  unsigned int v61; // eax
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v62; // r10
  __int64 v63; // r10
  unsigned __int16 *v64; // [rsp+20h] [rbp-178h]
  unsigned int v65; // [rsp+20h] [rbp-178h]
  unsigned int v66; // [rsp+20h] [rbp-178h]
  unsigned __int16 *v67; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v68; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v69; // [rsp+28h] [rbp-170h]
  void *v70; // [rsp+30h] [rbp-168h]
  void *v71; // [rsp+30h] [rbp-168h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-160h] BYREF
  unsigned int v73; // [rsp+3Ch] [rbp-15Ch]
  WCHAR applicationUserModelId[136]; // [rsp+40h] [rbp-158h] BYREF

  if ( a2 == *((unsigned int **)this + 1) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free((ARI **)this, a2);
  v8 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)a2, a2[2]);
  if ( v8 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      a3,
      (const unsigned __int16 *)(unsigned int)v8,
      v9,
      0LL,
      0x38495241u,
      *((unsigned __int16 **)this + 1),
      v70);
    return (unsigned int)v8;
  }
  *((_DWORD *)this + 21) = 0;
  *((_QWORD *)this + 2) = a2 + 4;
  v10 = ARI::DependencyMiniRepository::_TOC::CountEntries((ARI::DependencyMiniRepository::_TOC *)(a2 + 4), 0x50534552u);
  v73 = v10;
  if ( v10 )
  {
    v11 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v10);
    v13 = (ARI *)*((_QWORD *)this + 11);
    v14 = (ARI *)v11;
    if ( v13 != (ARI *)v11 )
    {
      ARI::Free(v13, v12);
      v13 = v14;
      *((_QWORD *)this + 11) = v14;
    }
    if ( !v13 )
      return 2147942414LL;
  }
  v15 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 24) = 0;
  v16 = ARI::DependencyMiniRepository::_TOC::CountEntries(v15, 0x41534552u);
  v17 = v16;
  LODWORD(v71) = v16;
  if ( v16 )
  {
    v18 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v16);
    v20 = (ARI *)*((_QWORD *)this + 13);
    v21 = (ARI *)v18;
    if ( v20 != (ARI *)v18 )
    {
      ARI::Free(v20, v19);
      v20 = v21;
      *((_QWORD *)this + 13) = v21;
    }
    if ( !v20 )
      return 2147942414LL;
  }
  v22 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 30) = 0;
  v23 = ARI::DependencyMiniRepository::_TOC::CountEntries(v22, 0x424F4C47u);
  v24 = (const unsigned __int16 *)v23;
  HIDWORD(v71) = v23;
  if ( !v23 )
    goto LABEL_12;
  v57 = v23;
  v56 = v23 * (unsigned __int128)8uLL;
  if ( is_mul_ok(v57, 8uLL) )
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v56);
  else
    Heap = 0LL;
  v59 = (PVOID)*((_QWORD *)this + 16);
  if ( v59 != Heap )
  {
    ARI::Free(*((ARI **)this + 16), *((void **)&v56 + 1));
    v59 = Heap;
    *((_QWORD *)this + 16) = Heap;
  }
  if ( !v59 )
    return 2147942414LL;
  v24 = (const unsigned __int16 *)HIDWORD(v71);
LABEL_12:
  v25 = (unsigned int *)*((_QWORD *)this + 2);
  v26 = 0;
  v27 = v25 + 3;
  if ( !v25[2] )
  {
LABEL_69:
    *((_QWORD *)this + 1) = a2;
    *(_BYTE *)this = a4 & 1;
    return 0LL;
  }
  while ( 1 )
  {
    v28 = *v27;
    if ( *v27 <= 0x504D4B50 )
    {
      if ( v28 == 1347242832 )
      {
        if ( !*((_QWORD *)this + 9) )
        {
          *((_QWORD *)this + 9) = (char *)a2 + v27[1];
          AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                      (ARI::DependencyMiniRepository::_TOC *)v25,
                                      v26,
                                      a2[2]);
          if ( AccessibleBytesForEntry < 0x10
            || *(_DWORD *)v29 != v39
            || *(_DWORD *)(v29 + 4) > AccessibleBytesForEntry
            || (*(_BYTE *)(v29 + 4) & 3) != 0
            || (unsigned int)(*(_DWORD *)(v29 + 12) - 1) > 0x280 )
          {
            v69 = (unsigned __int16 *)a2;
            v66 = v39;
            goto LABEL_119;
          }
          goto LABEL_30;
        }
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v24,
          a2[2],
          (unsigned int)(*((_DWORD *)this + 18) - (_DWORD)a2),
          0x504D4B50u,
          (unsigned __int16 *)a2,
          v71);
        return 15701LL;
      }
      if ( v28 == 944654410 )
      {
        if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
               (ARI::DependencyMiniRepository::_TOC *)v25,
               v26,
               a2[2]) != 8
          || *v37 != 944654410 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x80073D55LL,
            a2[2],
            (unsigned int)((_DWORD)v37 - (_DWORD)a2),
            0x384E484Au,
            (unsigned __int16 *)a2,
            v71);
          return 2147958101LL;
        }
        goto LABEL_30;
      }
      if ( v28 != 88391764 )
      {
        switch ( v28 )
        {
          case 0x41534552u:
            if ( *((_DWORD *)this + 24) != v17 )
            {
              v30 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                      (ARI::DependencyMiniRepository::_TOC *)v25,
                      v26,
                      a2[2]);
              v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v31, v30);
              if ( v8 >= 0 )
              {
                *(_QWORD *)(*((_QWORD *)this + 13) + 8LL * (unsigned int)(*((_DWORD *)this + 24))++) = v32;
                goto LABEL_30;
              }
              v68 = (unsigned __int16 *)a2;
              v65 = 1347634514;
              goto LABEL_129;
            }
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)0x3D55,
              a2[2],
              v27[1],
              0x41534552u,
              (unsigned __int16 *)a2,
              v71);
            break;
          case 0x47504544u:
            if ( !*((_QWORD *)this + 7) )
            {
              v33 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
              *((_QWORD *)this + 7) = (char *)a2 + v27[1];
              v34 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v33, v26, a2[2]);
              v8 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v35, v34);
              if ( v8 >= 0 )
              {
                *((_QWORD *)this + 6) = v36 + 24;
                goto LABEL_30;
              }
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                a3,
                (const unsigned __int16 *)(unsigned int)v8,
                a2[2],
                (unsigned int)(v36 - (_DWORD)a2),
                0x47504544u,
                (unsigned __int16 *)a2,
                v71);
              return (unsigned int)v8;
            }
            ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
              a3,
              v24,
              a2[2],
              (unsigned int)(*((_DWORD *)this + 14) - (_DWORD)a2),
              0x47504544u,
              (unsigned __int16 *)a2,
              v71);
            break;
          case 0x424F4C47u:
            if ( *((_DWORD *)this + 30) != (_DWORD)v24 )
            {
              if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                     (ARI::DependencyMiniRepository::_TOC *)v25,
                     v26,
                     a2[2]) < 0x14
                || (*(_DWORD *)(v63 + 8) & 0xFFFFFFFE) != 0 )
              {
                v8 = -2147009195;
              }
              else
              {
                v8 = 0;
              }
              if ( v8 < 0 )
              {
                v54 = a2[2];
                v55 = (unsigned int)(*((_DWORD *)this + 32) - (_DWORD)a2);
                v68 = (unsigned __int16 *)a2;
                v65 = 1112493127;
LABEL_77:
                ARI::DependencyMiniRepository::LogDMRCorrupt(
                  a3,
                  (const unsigned __int16 *)(unsigned int)v8,
                  v54,
                  v55,
                  v65,
                  v68,
                  v71);
                return (unsigned int)v8;
              }
              *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * (unsigned int)(*((_DWORD *)this + 30))++) = v63;
              goto LABEL_30;
            }
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)0x3D55,
              a2[2],
              (unsigned int)(*((_DWORD *)this + 32) - (_DWORD)a2),
              0x424F4C47u,
              (unsigned __int16 *)a2,
              v71);
            break;
          case 0x4C444452u:
            if ( *((_QWORD *)this + 4) )
            {
              ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
                a3,
                v24,
                a2[2],
                (unsigned int)(*((_DWORD *)this + 8) - (_DWORD)a2),
                0x4C444452u,
                (unsigned __int16 *)a2,
                v71);
              return 2147958101LL;
            }
            v60 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
            *((_QWORD *)this + 4) = (char *)a2 + v27[1];
            v61 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v60, v26, a2[2]);
            v8 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v62, v61);
            if ( v8 < 0 )
            {
              ARI::DependencyMiniRepository::LogDMRCorrupt(
                a3,
                (const unsigned __int16 *)(unsigned int)v8,
                a2[2],
                (unsigned int)(*((_DWORD *)this + 8) - (_DWORD)a2),
                0x4C444452u,
                (unsigned __int16 *)a2,
                v71);
              return (unsigned int)v8;
            }
            goto LABEL_30;
          default:
LABEL_124:
            ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(
              a3,
              v24,
              a2[2],
              v27[1],
              v28,
              (unsigned __int16 *)a2,
              v71);
            return 2147958101LL;
        }
        return 15701LL;
      }
      goto LABEL_18;
    }
    if ( v28 == 1347634514 )
    {
      if ( *((_DWORD *)this + 21) != v73 )
      {
        v50 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                (ARI::DependencyMiniRepository::_TOC *)v25,
                v26,
                a2[2]);
        v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v51, v50);
        if ( v8 >= 0 )
        {
          *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * (unsigned int)(*((_DWORD *)this + 21))++) = v32;
          goto LABEL_30;
        }
        v68 = (unsigned __int16 *)a2;
        v65 = v52;
LABEL_129:
        v54 = a2[2];
        v55 = (unsigned int)(v32 - (_DWORD)a2);
        goto LABEL_77;
      }
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)0x3D55,
        a2[2],
        v27[1],
        0x50534552u,
        (unsigned __int16 *)a2,
        v71);
      return 15701LL;
    }
    if ( v28 == 1347701825 )
    {
      if ( *((_QWORD *)this + 3) )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v24,
          a2[2],
          (unsigned int)(*((_DWORD *)this + 6) - (_DWORD)a2),
          0x50544C41u,
          (unsigned __int16 *)a2,
          v71);
        return 2147958101LL;
      }
      *((_QWORD *)this + 3) = (char *)a2 + v27[1];
      v47 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
              (ARI::DependencyMiniRepository::_TOC *)v25,
              v26,
              a2[2]);
      v8 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v48, v47);
      if ( v8 < 0 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)(unsigned int)v8,
          a2[2],
          (unsigned int)(v49 - (_DWORD)a2),
          0x50544C41u,
          (unsigned __int16 *)a2,
          v71);
        return (unsigned int)v8;
      }
      goto LABEL_30;
    }
    if ( v28 != 1397772353 )
    {
      if ( v28 != 1414287444 )
      {
        if ( v28 != 1430472019 )
          goto LABEL_124;
        if ( *((_QWORD *)this + 5) )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v24,
            a2[2],
            (unsigned int)(*((_DWORD *)this + 10) - (_DWORD)a2),
            0x55434553u,
            (unsigned __int16 *)a2,
            v71);
          return 2147958101LL;
        }
        *((_QWORD *)this + 5) = (char *)a2 + v27[1];
        v40 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                (ARI::DependencyMiniRepository::_TOC *)v25,
                v26,
                a2[2]);
        v8 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v41, v40);
        if ( v8 < 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v8,
            a2[2],
            (unsigned int)(v42 - (_DWORD)a2),
            0x55434553u,
            (unsigned __int16 *)a2,
            v71);
          return (unsigned int)v8;
        }
        goto LABEL_30;
      }
LABEL_18:
      if ( *((_QWORD *)this + 14) )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v24,
          a2[2],
          (unsigned int)(*((_DWORD *)this + 28) - (_DWORD)a2),
          0x544C5054u,
          (unsigned __int16 *)a2,
          v71);
        return 2147958101LL;
      }
      *((_QWORD *)this + 14) = (char *)a2 + v27[1];
      if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
             (ARI::DependencyMiniRepository::_TOC *)v25,
             v26,
             a2[2]) < 0x20
        || *(_DWORD *)v29 != 1414287444 && *(_DWORD *)v29 != 88391764
        || *(_QWORD *)(v29 + 16) > *(_QWORD *)(v29 + 24) )
      {
        v69 = (unsigned __int16 *)a2;
        v66 = 1414287444;
        goto LABEL_119;
      }
      goto LABEL_30;
    }
    if ( *((_QWORD *)this + 8) )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        v24,
        a2[2],
        (unsigned int)(*((_DWORD *)this + 16) - (_DWORD)a2),
        0x53505041u,
        (unsigned __int16 *)a2,
        v71);
      return 2147958101LL;
    }
    *((_QWORD *)this + 8) = (char *)a2 + v27[1];
    v43 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)v25,
            v26,
            a2[2]);
    if ( v43 < 0x10
      || *(_DWORD *)v29 != 1397772353
      || *(_DWORD *)(v29 + 4) > v43
      || (*(_BYTE *)(v29 + 4) & 3) != 0
      || (unsigned int)(*(_DWORD *)(v29 + 12) - 1) > 0x63 )
    {
      break;
    }
    *((_DWORD *)this + 20) = -1;
    if ( (a4 & 2) == 0 )
      goto LABEL_30;
    applicationUserModelIdLength = 130;
    v44 = GetApplicationUserModelId((HANDLE)0xFFFFFFFFFFFFFFFFLL, &applicationUserModelIdLength, applicationUserModelId);
    v8 = v44;
    if ( v44 )
    {
      if ( (a4 & 4) == 0 )
        goto LABEL_30;
      if ( v44 > 0 )
        v8 = (unsigned __int16)v44 | 0x80070000;
      ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
        a3,
        (const unsigned __int16 *)(unsigned int)v8,
        a2[2],
        (unsigned __int64)a2,
        v64);
      return (unsigned int)v8;
    }
    v45 = *((_QWORD *)this + 8);
    v46 = v45 + 16;
    if ( *(_DWORD *)(v45 + 12) )
    {
      while ( _wcsicmp((const wchar_t *)(v46 + 36), applicationUserModelId) )
      {
        ++v8;
        v46 += *(_DWORD *)v46 + ((*(_DWORD *)v46 & 3) != 0 ? 4 - (*(_DWORD *)v46 & 3u) : 0);
        if ( (unsigned int)v8 >= *(_DWORD *)(*((_QWORD *)this + 8) + 12LL) )
          goto LABEL_61;
      }
      *((_DWORD *)this + 20) = v8;
    }
LABEL_61:
    if ( *((_DWORD *)this + 20) == -1 && (a4 & 4) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        a3,
        (const unsigned __int16 *)0x80070490LL,
        a2[2],
        (unsigned __int64)applicationUserModelId,
        (const unsigned __int16 *)a2,
        v67);
      return 2147943568LL;
    }
    v17 = (unsigned int)v71;
LABEL_30:
    v25 = (unsigned int *)*((_QWORD *)this + 2);
    ++v26;
    v27 += 2;
    if ( v26 >= v25[2] )
      goto LABEL_69;
    v24 = (const unsigned __int16 *)HIDWORD(v71);
  }
  v69 = (unsigned __int16 *)a2;
  v66 = 1397772353;
LABEL_119:
  ARI::DependencyMiniRepository::LogDMRCorrupt(
    a3,
    (const unsigned __int16 *)0x80073D55LL,
    a2[2],
    (unsigned int)(v29 - (_DWORD)a2),
    v66,
    v69,
    v71);
  return 2147958101LL;
}
