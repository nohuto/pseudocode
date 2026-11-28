/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18003A584
 * Callers:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18003B648 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18005AF64 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180060B58 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 * Callees:
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18003AB88 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z @ 0x18003ABC8 (-CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z.c)
 *     ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003ABF4 (-Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x18003AC44 (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     GetCurrentProcess @ 0x18003B060 (GetCurrentProcess.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003B194 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003B1E0 (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003B244 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18003B3FC (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18003B430 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18003B474 (-Free@ARI@@YAXPEAX@Z.c)
 *     GetApplicationUserModelId @ 0x1800786C0 (GetApplicationUserModelId.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800E7004 (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800E7224 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800E73D8 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800E7458 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800E775C (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800E8298 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        __int64 a1,
        int *a2,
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
  unsigned __int128 v25; // rax
  unsigned __int64 v26; // kr00_8
  PVOID Heap; // rbp
  PVOID v28; // rax
  unsigned int *v29; // rcx
  unsigned int v30; // r12d
  unsigned int *v31; // r15
  unsigned int v32; // eax
  __int64 v33; // r10
  __int64 v34; // r11
  unsigned int v35; // eax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v36; // r10
  int v37; // r10d
  unsigned int v38; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v39; // r10
  __int64 v40; // r10
  __int64 v41; // r11
  ARI::DependencyMiniRepository::_TOC *v42; // rcx
  unsigned int v43; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v44; // r10
  __int64 v45; // r10
  _DWORD *v46; // r10
  unsigned int AccessibleBytesForEntry; // eax
  __int64 v48; // r10
  unsigned int v49; // r11d
  unsigned int v50; // eax
  HANDLE CurrentProcess; // rax
  LONG v52; // eax
  __int64 v53; // rax
  __int64 v54; // r14
  unsigned int v55; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v56; // r10
  int v57; // r10d
  unsigned int v58; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v59; // r10
  unsigned int v60; // r11d
  int v62; // r8d
  unsigned __int64 v63; // r9
  ARI::DependencyMiniRepository::_TOC *v64; // rcx
  unsigned int v65; // eax
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v66; // r10
  unsigned __int16 *v67; // [rsp+20h] [rbp-178h]
  unsigned int v68; // [rsp+20h] [rbp-178h]
  unsigned int v69; // [rsp+20h] [rbp-178h]
  unsigned __int16 *v70; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v71; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v72; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v73; // [rsp+30h] [rbp-168h]
  unsigned __int16 *v74; // [rsp+30h] [rbp-168h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-160h] BYREF
  unsigned int v76; // [rsp+3Ch] [rbp-15Ch]
  WCHAR applicationUserModelId[136]; // [rsp+40h] [rbp-158h] BYREF

  if ( a2 == *(int **)(a1 + 40) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free((ARI::ProcessPackageGraphEntry *)a1);
  v8 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)a2, (unsigned int)a2[2]);
  if ( v8 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      a3,
      (const unsigned __int16 *)(unsigned int)v8,
      v9,
      0LL,
      0x38495241u,
      *(unsigned __int16 **)(a1 + 40),
      v73);
    return (unsigned int)v8;
  }
  *(_DWORD *)(a1 + 116) = 0;
  *(_QWORD *)(a1 + 48) = a2 + 4;
  v10 = ARI::DependencyMiniRepository::_TOC::CountEntries((ARI::DependencyMiniRepository::_TOC *)(a2 + 4), 0x50534552u);
  v76 = v10;
  if ( v10 )
  {
    v11 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v10);
    v13 = *(ARI **)(a1 + 120);
    v14 = (ARI *)v11;
    if ( v13 != (ARI *)v11 )
    {
      ARI::Free(v13, v12);
      v13 = v14;
      *(_QWORD *)(a1 + 120) = v14;
    }
    if ( !v13 )
      return 2147942414LL;
  }
  v15 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 48);
  *(_DWORD *)(a1 + 128) = 0;
  v16 = ARI::DependencyMiniRepository::_TOC::CountEntries(v15, 0x41534552u);
  v17 = v16;
  LODWORD(v74) = v16;
  if ( v16 )
  {
    v18 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v16);
    v20 = *(ARI **)(a1 + 136);
    v21 = (ARI *)v18;
    if ( v20 != (ARI *)v18 )
    {
      ARI::Free(v20, v19);
      v20 = v21;
      *(_QWORD *)(a1 + 136) = v21;
    }
    if ( !v20 )
      return 2147942414LL;
  }
  v22 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 48);
  *(_DWORD *)(a1 + 152) = 0;
  v23 = ARI::DependencyMiniRepository::_TOC::CountEntries(v22, 0x424F4C47u);
  v24 = (const unsigned __int16 *)v23;
  HIDWORD(v74) = v23;
  if ( !v23 )
    goto LABEL_18;
  v26 = v23;
  v25 = v23 * (unsigned __int128)8uLL;
  if ( is_mul_ok(v26, 8uLL) )
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, DWORD2(v25), v25);
  else
    Heap = 0LL;
  v28 = *(PVOID *)(a1 + 160);
  if ( v28 != Heap )
  {
    ARI::Free(*(ARI **)(a1 + 160), *((void **)&v25 + 1));
    v28 = Heap;
    *(_QWORD *)(a1 + 160) = Heap;
  }
  if ( !v28 )
    return 2147942414LL;
  v24 = (const unsigned __int16 *)HIDWORD(v74);
LABEL_18:
  v29 = *(unsigned int **)(a1 + 48);
  v30 = 0;
  v31 = v29 + 3;
  if ( !v29[2] )
  {
LABEL_82:
    *(_QWORD *)(a1 + 40) = a2;
    *(_BYTE *)a1 = a4 & 1;
    return 0LL;
  }
  while ( 1 )
  {
    v32 = *v31;
    if ( *v31 > 0x504D4B50 )
      break;
    switch ( v32 )
    {
      case 0x504D4B50u:
        if ( *(_QWORD *)(a1 + 104) )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v24,
            a2[2],
            (unsigned int)(*(_DWORD *)(a1 + 104) - (_DWORD)a2),
            0x504D4B50u,
            (unsigned __int16 *)a2,
            v74);
          return 15701LL;
        }
        *(_QWORD *)(a1 + 104) = (char *)a2 + v31[1];
        AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                    (ARI::DependencyMiniRepository::_TOC *)v29,
                                    v30,
                                    a2[2]);
        if ( AccessibleBytesForEntry < 0x10
          || *(_DWORD *)v48 != v49
          || *(_DWORD *)(v48 + 4) > AccessibleBytesForEntry
          || (*(_BYTE *)(v48 + 4) & 3) != 0
          || (unsigned int)(*(_DWORD *)(v48 + 12) - 1) > 0x280 )
        {
          v72 = (unsigned __int16 *)a2;
          v69 = v49;
          goto LABEL_119;
        }
        break;
      case 0x384E484Au:
        if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
               (ARI::DependencyMiniRepository::_TOC *)v29,
               v30,
               a2[2]) != 8
          || *v46 != 944654410 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x80073D55LL,
            a2[2],
            (unsigned int)((_DWORD)v46 - (_DWORD)a2),
            0x384E484Au,
            (unsigned __int16 *)a2,
            v74);
          return 2147958101LL;
        }
        break;
      case 0x544C054u:
        goto LABEL_58;
      case 0x41534552u:
        if ( *(_DWORD *)(a1 + 128) == v17 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v31[1],
            0x41534552u,
            (unsigned __int16 *)a2,
            v74);
          return 15701LL;
        }
        v38 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                (ARI::DependencyMiniRepository::_TOC *)v29,
                v30,
                a2[2]);
        v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v39, v38);
        if ( v8 >= 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8 * v41) = v40;
          ++*(_DWORD *)(a1 + 128);
          break;
        }
        v71 = (unsigned __int16 *)a2;
        v68 = 1347634514;
        goto LABEL_129;
      case 0x424F4C47u:
        if ( *(_DWORD *)(a1 + 152) != (_DWORD)v24 )
        {
          if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                 (ARI::DependencyMiniRepository::_TOC *)v29,
                 v30,
                 a2[2]) < 0x14
            || (*(_DWORD *)(v33 + 8) & 0xFFFFFFFC) != 0 )
          {
            v8 = -2147009195;
          }
          else
          {
            v8 = 0;
          }
          if ( v8 < 0 )
          {
            v62 = a2[2];
            v63 = (unsigned int)(*(_DWORD *)(a1 + 160) - (_DWORD)a2);
            v71 = (unsigned __int16 *)a2;
            v68 = 1112493127;
LABEL_90:
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)(unsigned int)v8,
              v62,
              v63,
              v68,
              v71,
              v74);
            return (unsigned int)v8;
          }
          *(_QWORD *)(*(_QWORD *)(a1 + 160) + 8 * v34) = v33;
          ++*(_DWORD *)(a1 + 152);
          break;
        }
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)0x3D55,
          a2[2],
          (unsigned int)(*(_DWORD *)(a1 + 160) - (_DWORD)a2),
          0x424F4C47u,
          (unsigned __int16 *)a2,
          v74);
        return 15701LL;
      case 0x47504544u:
        if ( !*(_QWORD *)(a1 + 88) )
        {
          v42 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 48);
          *(_QWORD *)(a1 + 88) = (char *)a2 + v31[1];
          v43 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v42, v30, a2[2]);
          v8 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v44, v43);
          if ( v8 >= 0 )
          {
            *(_QWORD *)(a1 + 80) = v45 + 24;
            break;
          }
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v8,
            a2[2],
            (unsigned int)(v45 - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v74);
          return (unsigned int)v8;
        }
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v24,
          a2[2],
          (unsigned int)(*(_DWORD *)(a1 + 88) - (_DWORD)a2),
          0x47504544u,
          (unsigned __int16 *)a2,
          v74);
        return 15701LL;
      case 0x4C444452u:
        if ( *(_QWORD *)(a1 + 64) )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v24,
            a2[2],
            (unsigned int)(*(_DWORD *)(a1 + 64) - (_DWORD)a2),
            0x4C444452u,
            (unsigned __int16 *)a2,
            v74);
          return 2147958101LL;
        }
        v64 = *(ARI::DependencyMiniRepository::_TOC **)(a1 + 48);
        *(_QWORD *)(a1 + 64) = (char *)a2 + v31[1];
        v65 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v64, v30, a2[2]);
        v8 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v66, v65);
        if ( v8 < 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v8,
            a2[2],
            (unsigned int)(*(_DWORD *)(a1 + 64) - (_DWORD)a2),
            0x4C444452u,
            (unsigned __int16 *)a2,
            v74);
          return (unsigned int)v8;
        }
        break;
      default:
LABEL_124:
        ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(
          a3,
          v24,
          a2[2],
          v31[1],
          v32,
          (unsigned __int16 *)a2,
          v74);
        return 2147958101LL;
    }
LABEL_31:
    v29 = *(unsigned int **)(a1 + 48);
    ++v30;
    v31 += 2;
    if ( v30 >= v29[2] )
      goto LABEL_82;
    v24 = (const unsigned __int16 *)HIDWORD(v74);
  }
  if ( v32 == 1347634514 )
  {
    if ( *(_DWORD *)(a1 + 116) == v76 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)0x3D55,
        a2[2],
        v31[1],
        0x50534552u,
        (unsigned __int16 *)a2,
        v74);
      return 15701LL;
    }
    v58 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)v29,
            v30,
            a2[2]);
    v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v59, v58);
    if ( v8 >= 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL * (unsigned int)(*(_DWORD *)(a1 + 116))++) = v40;
      goto LABEL_31;
    }
    v71 = (unsigned __int16 *)a2;
    v68 = v60;
LABEL_129:
    v62 = a2[2];
    v63 = (unsigned int)(v40 - (_DWORD)a2);
    goto LABEL_90;
  }
  if ( v32 == 1347701825 )
  {
    if ( *(_QWORD *)(a1 + 56) )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        v24,
        a2[2],
        (unsigned int)(*(_DWORD *)(a1 + 56) - (_DWORD)a2),
        0x50544C41u,
        (unsigned __int16 *)a2,
        v74);
      return 2147958101LL;
    }
    *(_QWORD *)(a1 + 56) = (char *)a2 + v31[1];
    v55 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)v29,
            v30,
            a2[2]);
    v8 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v56, v55);
    if ( v8 < 0 )
    {
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        a3,
        (const unsigned __int16 *)(unsigned int)v8,
        a2[2],
        (unsigned int)(v57 - (_DWORD)a2),
        0x50544C41u,
        (unsigned __int16 *)a2,
        v74);
      return (unsigned int)v8;
    }
    goto LABEL_31;
  }
  if ( v32 != 1397772353 )
  {
    if ( v32 != 1414287444 )
    {
      if ( v32 != 1430472019 )
        goto LABEL_124;
      if ( *(_QWORD *)(a1 + 72) )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          v24,
          a2[2],
          (unsigned int)(*(_DWORD *)(a1 + 72) - (_DWORD)a2),
          0x55434553u,
          (unsigned __int16 *)a2,
          v74);
        return 2147958101LL;
      }
      *(_QWORD *)(a1 + 72) = (char *)a2 + v31[1];
      v35 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
              (ARI::DependencyMiniRepository::_TOC *)v29,
              v30,
              a2[2]);
      v8 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v36, v35);
      if ( v8 < 0 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)(unsigned int)v8,
          a2[2],
          (unsigned int)(v37 - (_DWORD)a2),
          0x55434553u,
          (unsigned __int16 *)a2,
          v74);
        return (unsigned int)v8;
      }
      goto LABEL_31;
    }
LABEL_58:
    if ( *(_QWORD *)(a1 + 144) )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        v24,
        a2[2],
        (unsigned int)(*(_DWORD *)(a1 + 144) - (_DWORD)a2),
        0x544C5054u,
        (unsigned __int16 *)a2,
        v74);
      return 2147958101LL;
    }
    *(_QWORD *)(a1 + 144) = (char *)a2 + v31[1];
    if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
           (ARI::DependencyMiniRepository::_TOC *)v29,
           v30,
           a2[2]) < 0x20
      || *(_DWORD *)v48 != 1414287444 && *(_DWORD *)v48 != 88391764
      || *(_QWORD *)(v48 + 16) > *(_QWORD *)(v48 + 24) )
    {
      v72 = (unsigned __int16 *)a2;
      v69 = 1414287444;
      goto LABEL_119;
    }
    goto LABEL_31;
  }
  if ( *(_QWORD *)(a1 + 96) )
  {
    ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
      a3,
      v24,
      a2[2],
      (unsigned int)(*(_DWORD *)(a1 + 96) - (_DWORD)a2),
      0x53505041u,
      (unsigned __int16 *)a2,
      v74);
    return 2147958101LL;
  }
  *(_QWORD *)(a1 + 96) = (char *)a2 + v31[1];
  v50 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
          (ARI::DependencyMiniRepository::_TOC *)v29,
          v30,
          a2[2]);
  if ( v50 >= 0x10
    && *(_DWORD *)v48 == 1397772353
    && *(_DWORD *)(v48 + 4) <= v50
    && (*(_BYTE *)(v48 + 4) & 3) == 0
    && (unsigned int)(*(_DWORD *)(v48 + 12) - 1) <= 0x63 )
  {
    *(_DWORD *)(a1 + 112) = -1;
    if ( (a4 & 2) == 0 )
      goto LABEL_31;
    applicationUserModelIdLength = 130;
    CurrentProcess = GetCurrentProcess();
    v52 = GetApplicationUserModelId(CurrentProcess, &applicationUserModelIdLength, applicationUserModelId);
    v8 = v52;
    if ( v52 )
    {
      if ( (a4 & 4) == 0 )
        goto LABEL_31;
      if ( v52 > 0 )
        v8 = (unsigned __int16)v52 | 0x80070000;
      ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
        a3,
        (const unsigned __int16 *)(unsigned int)v8,
        a2[2],
        (unsigned __int64)a2,
        v67);
      return (unsigned int)v8;
    }
    v53 = *(_QWORD *)(a1 + 96);
    v54 = v53 + 16;
    if ( *(_DWORD *)(v53 + 12) )
    {
      while ( _wcsicmp((const wchar_t *)(v54 + 36), applicationUserModelId) )
      {
        ++v8;
        v54 += *(_DWORD *)v54 + ((*(_DWORD *)v54 & 3) != 0 ? 4 - (*(_DWORD *)v54 & 3u) : 0);
        if ( (unsigned int)v8 >= *(_DWORD *)(*(_QWORD *)(a1 + 96) + 12LL) )
          goto LABEL_74;
      }
      *(_DWORD *)(a1 + 112) = v8;
    }
LABEL_74:
    if ( *(_DWORD *)(a1 + 112) == -1 && (a4 & 4) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        a3,
        (const unsigned __int16 *)0x80070490LL,
        a2[2],
        (unsigned __int64)applicationUserModelId,
        (const unsigned __int16 *)a2,
        v70);
      return 2147943568LL;
    }
    v17 = (unsigned int)v74;
    goto LABEL_31;
  }
  v72 = (unsigned __int16 *)a2;
  v69 = 1397772353;
LABEL_119:
  ARI::DependencyMiniRepository::LogDMRCorrupt(
    a3,
    (const unsigned __int16 *)0x80073D55LL,
    a2[2],
    (unsigned int)(v48 - (_DWORD)a2),
    v69,
    v72,
    v74);
  return 2147958101LL;
}
