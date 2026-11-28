/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F5E0
 * Callers:
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18000C148 (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     OpenPackageInfoByFullNameForUser @ 0x18001A540 (OpenPackageInfoByFullNameForUser.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075764 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18000C30C (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18001A50C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z @ 0x18001F5B4 (-CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18001FA6C (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18001FAA8 (-Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x18001FAF4 (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180043670 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x18004378C (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180076B98 (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     GetApplicationUserModelId @ 0x180078840 (GetApplicationUserModelId.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800DFD94 (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DFFB4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800E0168 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800E01E8 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800E04E4 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800E05B8 (-Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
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
  unsigned int v11; // r14d
  __int64 v12; // rax
  void *v13; // rdx
  ARI *v14; // rcx
  ARI *v15; // rbp
  ARI::DependencyMiniRepository::_TOC *v16; // rcx
  unsigned int v17; // eax
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  void *v20; // rdx
  ARI *v21; // rcx
  ARI *v22; // rbp
  unsigned int *v23; // rcx
  unsigned int v24; // r13d
  unsigned int *v25; // r15
  unsigned int v26; // eax
  int v27; // r10d
  _DWORD *v28; // r11
  __int64 v29; // rax
  unsigned int v30; // eax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v31; // r10
  __int64 v32; // r10
  unsigned int v33; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v34; // r10
  __int64 v35; // rax
  ARI::DependencyMiniRepository::_TOC *v36; // rcx
  unsigned int v37; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v38; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v40; // r10
  __int64 v41; // rax
  __int64 v42; // r10
  __int64 v43; // rax
  unsigned int v44; // eax
  _DWORD *v45; // r10
  LONG v46; // eax
  __int64 v47; // rax
  __int64 v48; // r14
  __int64 v49; // rax
  unsigned int v50; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v51; // r10
  int v53; // r8d
  unsigned __int64 v54; // r9
  __int64 v55; // rax
  ARI::DependencyMiniRepository::_TOC *v56; // rcx
  unsigned int v57; // eax
  ARI::DependencyMiniRepository::_REDIRECTION_DLL *v58; // r11
  int v59; // r11d
  unsigned __int16 *v60; // [rsp+20h] [rbp-178h]
  unsigned int v61; // [rsp+20h] [rbp-178h]
  unsigned __int16 *v62; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v63; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v64; // [rsp+30h] [rbp-168h]
  unsigned __int16 *v65; // [rsp+30h] [rbp-168h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-160h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+40h] [rbp-158h] BYREF

  if ( a2 == *((unsigned int **)this + 1) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free(this);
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
      v64);
    return (unsigned int)v8;
  }
  *((_DWORD *)this + 19) = 0;
  *((_QWORD *)this + 2) = a2 + 4;
  v10 = ARI::DependencyMiniRepository::_TOC::CountEntries((ARI::DependencyMiniRepository::_TOC *)(a2 + 4), 1347634514);
  v11 = v10;
  LODWORD(v65) = v10;
  if ( v10 )
  {
    v12 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v10);
    v14 = (ARI *)*((_QWORD *)this + 10);
    v15 = (ARI *)v12;
    if ( v14 != (ARI *)v12 )
    {
      ARI::Free(v14, v13);
      v14 = v15;
      *((_QWORD *)this + 10) = v15;
    }
    if ( !v14 )
      return 2147942414LL;
  }
  v16 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 22) = 0;
  v17 = ARI::DependencyMiniRepository::_TOC::CountEntries(v16, 1095976274);
  v18 = v17;
  HIDWORD(v65) = v17;
  if ( !v17 )
    goto LABEL_12;
  v19 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v17);
  v21 = (ARI *)*((_QWORD *)this + 12);
  v22 = (ARI *)v19;
  if ( v21 != (ARI *)v19 )
  {
    ARI::Free(v21, v20);
    v21 = v22;
    *((_QWORD *)this + 12) = v22;
  }
  if ( !v21 )
    return 2147942414LL;
  v18 = HIDWORD(v65);
LABEL_12:
  v23 = (unsigned int *)*((_QWORD *)this + 2);
  v24 = 0;
  v25 = v23 + 3;
  if ( !v23[2] )
  {
LABEL_60:
    *((_QWORD *)this + 1) = a2;
    *(_BYTE *)this = a4 & 1;
    return 0LL;
  }
  while ( 1 )
  {
    v26 = *v25;
    if ( *v25 <= 0x50534552 )
    {
      switch ( v26 )
      {
        case 0x50534552u:
          if ( *((_DWORD *)this + 19) != v11 )
          {
            AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                        (ARI::DependencyMiniRepository::_TOC *)v23,
                                        v24,
                                        a2[2]);
            v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v40, AccessibleBytesForEntry);
            if ( v8 < 0 )
            {
LABEL_88:
              v63 = (unsigned __int16 *)a2;
              v61 = 1347634514;
              goto LABEL_92;
            }
            *(_QWORD *)(*((_QWORD *)this + 10) + 8LL * (unsigned int)(*((_DWORD *)this + 19))++) = v32;
            goto LABEL_30;
          }
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v25[1],
            0x50534552u,
            (unsigned __int16 *)a2,
            v65);
          break;
        case 0x41534552u:
          if ( *((_DWORD *)this + 22) != (_DWORD)v18 )
          {
            v33 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                    (ARI::DependencyMiniRepository::_TOC *)v23,
                    v24,
                    a2[2]);
            v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v34, v33);
            if ( v8 < 0 )
              goto LABEL_88;
            *(_QWORD *)(*((_QWORD *)this + 12) + 8LL * (unsigned int)(*((_DWORD *)this + 22))++) = v32;
            goto LABEL_30;
          }
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v25[1],
            0x41534552u,
            (unsigned __int16 *)a2,
            v65);
          break;
        case 0x384E484Au:
          if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                 (ARI::DependencyMiniRepository::_TOC *)v23,
                 v24,
                 a2[2]) != 8
            || *v28 != 944654410 )
          {
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)0x80073D55LL,
              a2[2],
              (unsigned int)(v27 - (_DWORD)a2),
              0x384E484Au,
              (unsigned __int16 *)a2,
              v65);
            return 2147958101LL;
          }
          goto LABEL_30;
        case 0x47504544u:
          v35 = *((_QWORD *)this + 7);
          if ( !v35 )
          {
            v36 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
            *((_QWORD *)this + 7) = (char *)a2 + v25[1];
            v37 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v36, v24, a2[2]);
            v8 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v38, v37);
            if ( v8 < 0 )
            {
              v63 = (unsigned __int16 *)a2;
              v61 = 1196442948;
              goto LABEL_92;
            }
            *((_QWORD *)this + 6) = v32 + 24;
            goto LABEL_30;
          }
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            (const unsigned __int16 *)v18,
            a2[2],
            (unsigned int)(v35 - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v65);
          break;
        case 0x544C054u:
          goto LABEL_39;
        case 0x4C444452u:
          v55 = *((_QWORD *)this + 4);
          if ( v55 )
          {
            ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
              a3,
              (const unsigned __int16 *)v18,
              a2[2],
              (unsigned int)(v55 - (_DWORD)a2),
              0x4C444452u,
              (unsigned __int16 *)a2,
              v65);
            return 2147958101LL;
          }
          v56 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
          *((_QWORD *)this + 4) = (char *)a2 + v25[1];
          v57 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v56, v24, a2[2]);
          v8 = ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(v58, v57);
          if ( v8 < 0 )
          {
            v53 = a2[2];
            v63 = (unsigned __int16 *)a2;
            v54 = (unsigned int)(v59 - (_DWORD)a2);
            v61 = 1279542354;
LABEL_68:
            ARI::DependencyMiniRepository::LogDMRCorrupt(
              a3,
              (const unsigned __int16 *)(unsigned int)v8,
              v53,
              v54,
              v61,
              v63,
              v65);
            return (unsigned int)v8;
          }
          goto LABEL_30;
        default:
LABEL_96:
          ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(
            a3,
            (const unsigned __int16 *)v18,
            a2[2],
            v25[1],
            v26,
            (unsigned __int16 *)a2,
            v65);
          return 2147958101LL;
      }
      return 15701LL;
    }
    if ( v26 == 1347701825 )
    {
      v49 = *((_QWORD *)this + 3);
      if ( v49 )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          (const unsigned __int16 *)v18,
          a2[2],
          (unsigned int)(v49 - (_DWORD)a2),
          0x50544C41u,
          (unsigned __int16 *)a2,
          v65);
        return 2147958101LL;
      }
      *((_QWORD *)this + 3) = (char *)a2 + v25[1];
      v50 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
              (ARI::DependencyMiniRepository::_TOC *)v23,
              v24,
              a2[2]);
      v8 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v51, v50);
      if ( v8 < 0 )
      {
        v63 = (unsigned __int16 *)a2;
        v61 = 1347701825;
LABEL_92:
        v53 = a2[2];
        v54 = (unsigned int)(v32 - (_DWORD)a2);
        goto LABEL_68;
      }
      goto LABEL_30;
    }
    if ( v26 != 1397772353 )
    {
      if ( v26 != 1414287444 )
      {
        if ( v26 != 1430472019 )
          goto LABEL_96;
        v29 = *((_QWORD *)this + 5);
        if ( v29 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            (const unsigned __int16 *)v18,
            a2[2],
            (unsigned int)(v29 - (_DWORD)a2),
            0x55434553u,
            (unsigned __int16 *)a2,
            v65);
          return 2147958101LL;
        }
        *((_QWORD *)this + 5) = (char *)a2 + v25[1];
        v30 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                (ARI::DependencyMiniRepository::_TOC *)v23,
                v24,
                a2[2]);
        v8 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v31, v30);
        if ( v8 < 0 )
        {
          v63 = (unsigned __int16 *)a2;
          v61 = 1430472019;
          goto LABEL_92;
        }
        goto LABEL_30;
      }
LABEL_39:
      v41 = *((_QWORD *)this + 13);
      if ( v41 )
      {
        ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
          a3,
          (const unsigned __int16 *)v18,
          a2[2],
          (unsigned int)(v41 - (_DWORD)a2),
          0x544C5054u,
          (unsigned __int16 *)a2,
          v65);
        return 2147958101LL;
      }
      *((_QWORD *)this + 13) = (char *)a2 + v25[1];
      if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
             (ARI::DependencyMiniRepository::_TOC *)v23,
             v24,
             a2[2]) < 0x20
        || *(_DWORD *)v42 != 1414287444 && *(_DWORD *)v42 != 88391764
        || *(_QWORD *)(v42 + 16) > *(_QWORD *)(v42 + 24) )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)0x80073D55LL,
          a2[2],
          (unsigned int)(v42 - (_DWORD)a2),
          0x544C5054u,
          (unsigned __int16 *)a2,
          v65);
        return 2147958101LL;
      }
      goto LABEL_30;
    }
    v43 = *((_QWORD *)this + 8);
    if ( v43 )
    {
      ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
        a3,
        (const unsigned __int16 *)v18,
        a2[2],
        (unsigned int)(v43 - (_DWORD)a2),
        0x53505041u,
        (unsigned __int16 *)a2,
        v65);
      return 2147958101LL;
    }
    *((_QWORD *)this + 8) = (char *)a2 + v25[1];
    v44 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
            (ARI::DependencyMiniRepository::_TOC *)v23,
            v24,
            a2[2]);
    if ( v44 < 0x10 || *v45 != 1397772353 || v45[1] > v44 || (v45[1] & 3) != 0 || (unsigned int)(v45[3] - 1) > 0x63 )
      break;
    *((_DWORD *)this + 18) = -1;
    if ( (a4 & 2) == 0 )
      goto LABEL_30;
    applicationUserModelIdLength = 130;
    v46 = GetApplicationUserModelId((HANDLE)0xFFFFFFFFFFFFFFFFLL, &applicationUserModelIdLength, applicationUserModelId);
    v8 = v46;
    if ( v46 )
    {
      if ( (a4 & 4) == 0 )
        goto LABEL_30;
      if ( v46 > 0 )
        v8 = (unsigned __int16)v46 | 0x80070000;
      ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
        a3,
        (const unsigned __int16 *)(unsigned int)v8,
        a2[2],
        (unsigned __int64)a2,
        v60);
      return (unsigned int)v8;
    }
    v47 = *((_QWORD *)this + 8);
    v48 = v47 + 16;
    if ( *(_DWORD *)(v47 + 12) )
    {
      while ( _wcsicmp((const wchar_t *)(v48 + 36), applicationUserModelId) )
      {
        ++v8;
        v48 += *(_DWORD *)v48 + ((*(_DWORD *)v48 & 3) != 0 ? 4 - (*(_DWORD *)v48 & 3u) : 0);
        if ( (unsigned int)v8 >= *(_DWORD *)(*((_QWORD *)this + 8) + 12LL) )
          goto LABEL_55;
      }
      *((_DWORD *)this + 18) = v8;
    }
LABEL_55:
    if ( *((_DWORD *)this + 18) == -1 && (a4 & 4) != 0 )
    {
      ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
        a3,
        (const unsigned __int16 *)0x80070490LL,
        a2[2],
        (unsigned __int64)applicationUserModelId,
        (const unsigned __int16 *)a2,
        v62);
      return 2147943568LL;
    }
    v11 = (unsigned int)v65;
LABEL_30:
    v23 = (unsigned int *)*((_QWORD *)this + 2);
    ++v24;
    v25 += 2;
    if ( v24 >= v23[2] )
      goto LABEL_60;
    v18 = HIDWORD(v65);
  }
  ARI::DependencyMiniRepository::LogDMRCorrupt(
    a3,
    (const unsigned __int16 *)0x80073D55LL,
    a2[2],
    (unsigned int)((_DWORD)v45 - (_DWORD)a2),
    0x53505041u,
    (unsigned __int16 *)a2,
    v65);
  return 2147958101LL;
}
