/*
 * XREFs of ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180026E04
 * Callers:
 *     ?LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x1800242EC (-LoadDependendencyMiniRepository@Globals@ARI@@SAJPEBU_HEADER@DependencyMiniRepository@2@PEBGPEAV.c)
 *     OpenPackageInfoByFullNameForUser @ 0x180025E40 (OpenPackageInfoByFullNameForUser.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CE2EC (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     GetApplicationUserModelId @ 0x180025980 (GetApplicationUserModelId.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180025E0C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180026138 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180026164 (-Verify@_SECURITY_CONTEXT@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800261C0 (-Verify@_ALTERNATE_PATH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x180026310 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180027294 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x1800272E0 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z @ 0x180027380 (-CountEntries@_TOC@DependencyMiniRepository@ARI@@QEBAII@Z.c)
 *     ?Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800273A4 (-Verify@_MRT_RESOURCES@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 *     ??$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@DependencyMiniRepository@0@_K@Z @ 0x1800273EC (--$Allocate@PEAU_MRT_RESOURCES@DependencyMiniRepository@ARI@@@ARI@@YAPEAPEAU_MRT_RESOURCES@Depen.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z @ 0x1800CC264 (-LogDMRApplicationNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_K0PEBX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CC454 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CC5E8 (-LogDMRDuplicateSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z @ 0x1800CC664 (-LogDMRGetApplicationIdentityFailed@DependencyMiniRepository@ARI@@YAXPEBGJ_KPEBX@Z.c)
 *     ?LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CC918 (-LogDMRUnknownSectionFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Attach(
        ARI::ProcessPackageGraphEntry *this,
        int *a2,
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
  const unsigned __int16 *v18; // rdx
  __int64 v19; // rax
  void *v20; // rdx
  ARI *v21; // rcx
  ARI *v22; // rbp
  unsigned int *v23; // rcx
  unsigned int v24; // r13d
  unsigned int *v25; // r15
  unsigned int v26; // eax
  __int64 v27; // rax
  ARI::DependencyMiniRepository::_TOC *v28; // rcx
  __int64 v29; // r10
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v31; // r10
  __int64 v32; // rax
  ARI::DependencyMiniRepository::_TOC *v33; // rcx
  unsigned int v34; // eax
  ARI::DependencyMiniRepository::_SECURITY_CONTEXT *v35; // r10
  __int64 v36; // rax
  ARI::DependencyMiniRepository::_TOC *v37; // rcx
  unsigned int v38; // eax
  _DWORD *v39; // r10
  LONG v40; // eax
  __int64 v41; // rax
  __int64 v42; // r14
  __int64 v43; // rax
  ARI::DependencyMiniRepository::_TOC *v44; // rcx
  unsigned int v45; // eax
  ARI::DependencyMiniRepository::_ALTERNATE_PATH *v46; // r10
  unsigned int v47; // eax
  ARI::DependencyMiniRepository::_MRT_RESOURCES *v48; // r10
  unsigned int v49; // r11d
  __int64 v50; // rax
  unsigned int v51; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v52; // r10
  int v53; // r10d
  _DWORD *v54; // r11
  unsigned __int16 *v56; // [rsp+20h] [rbp-178h]
  unsigned int v57; // [rsp+20h] [rbp-178h]
  unsigned __int16 *v58; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v59; // [rsp+28h] [rbp-170h]
  unsigned __int16 *v60; // [rsp+30h] [rbp-168h]
  unsigned __int16 *v61; // [rsp+30h] [rbp-168h]
  UINT32 applicationUserModelIdLength; // [rsp+38h] [rbp-160h] BYREF
  WCHAR applicationUserModelId[136]; // [rsp+40h] [rbp-158h] BYREF

  if ( a2 == *((int **)this + 1) )
    return 0LL;
  ARI::ProcessPackageGraphEntry::Free(this);
  v8 = ARI::DependencyMiniRepository::_HEADER::Verify((ARI::DependencyMiniRepository::_HEADER *)a2, (unsigned int)a2[2]);
  if ( v8 < 0 )
  {
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      a3,
      (const unsigned __int16 *)(unsigned int)v8,
      v9,
      0LL,
      0x38495241u,
      *((unsigned __int16 **)this + 1),
      v60);
    return (unsigned int)v8;
  }
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 2) = a2 + 4;
  v10 = ARI::DependencyMiniRepository::_TOC::CountEntries((ARI::DependencyMiniRepository::_TOC *)(a2 + 4), 0x50534552u);
  v11 = v10;
  LODWORD(v61) = v10;
  if ( v10 )
  {
    v12 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v10);
    v14 = (ARI *)*((_QWORD *)this + 9);
    v15 = (ARI *)v12;
    if ( v14 != (ARI *)v12 )
    {
      ARI::Free(v14, v13);
      v14 = v15;
      *((_QWORD *)this + 9) = v15;
    }
    if ( !v14 )
      return 2147942414LL;
  }
  v16 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
  *((_DWORD *)this + 20) = 0;
  v17 = ARI::DependencyMiniRepository::_TOC::CountEntries(v16, 0x41534552u);
  v18 = (const unsigned __int16 *)v17;
  HIDWORD(v61) = v17;
  if ( !v17 )
    goto LABEL_12;
  v19 = ARI::Allocate<ARI::DependencyMiniRepository::_MRT_RESOURCES *>(v17);
  v21 = (ARI *)*((_QWORD *)this + 11);
  v22 = (ARI *)v19;
  if ( v21 != (ARI *)v19 )
  {
    ARI::Free(v21, v20);
    v21 = v22;
    *((_QWORD *)this + 11) = v22;
  }
  if ( !v21 )
    return 2147942414LL;
  v18 = (const unsigned __int16 *)HIDWORD(v61);
LABEL_12:
  v23 = (unsigned int *)*((_QWORD *)this + 2);
  v24 = 0;
  v25 = v23 + 3;
  if ( !v23[2] )
  {
LABEL_62:
    *((_QWORD *)this + 1) = a2;
    *(_BYTE *)this = a4 & 1;
    return 0LL;
  }
  while ( 1 )
  {
    v26 = *v25;
    if ( *v25 == 1095976274 )
    {
      if ( *((_DWORD *)this + 20) == (_DWORD)v18 )
      {
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          a3,
          (const unsigned __int16 *)0x3D55,
          a2[2],
          v25[1],
          0x41534552u,
          (unsigned __int16 *)a2,
          v61);
        return 15701LL;
      }
      AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                                  (ARI::DependencyMiniRepository::_TOC *)v23,
                                  v24,
                                  a2[2]);
      v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v31, AccessibleBytesForEntry);
      if ( v8 < 0 )
      {
        v59 = (unsigned __int16 *)a2;
        v57 = 1347634514;
        goto LABEL_67;
      }
      *(_QWORD *)(*((_QWORD *)this + 11) + 8LL * (unsigned int)(*((_DWORD *)this + 20))++) = v29;
      goto LABEL_31;
    }
    if ( v26 == 944654410 )
      break;
    switch ( v26 )
    {
      case 0x47504544u:
        v50 = *((_QWORD *)this + 6);
        if ( v50 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v18,
            a2[2],
            (unsigned int)(v50 - (_DWORD)a2),
            0x47504544u,
            (unsigned __int16 *)a2,
            v61);
          return 15701LL;
        }
        *((_QWORD *)this + 6) = (char *)a2 + v25[1];
        v51 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                (ARI::DependencyMiniRepository::_TOC *)v23,
                v24,
                a2[2]);
        v8 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v52, v51);
        if ( v8 < 0 )
        {
          v59 = (unsigned __int16 *)a2;
          v57 = 1196442948;
          goto LABEL_67;
        }
        *((_QWORD *)this + 5) = v29 + 24;
        break;
      case 0x544C054u:
        goto LABEL_21;
      case 0x50534552u:
        if ( *((_DWORD *)this + 17) == v11 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x3D55,
            a2[2],
            v25[1],
            0x50534552u,
            (unsigned __int16 *)a2,
            v61);
          return 15701LL;
        }
        v47 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                (ARI::DependencyMiniRepository::_TOC *)v23,
                v24,
                a2[2]);
        v8 = ARI::DependencyMiniRepository::_MRT_RESOURCES::Verify(v48, v47);
        if ( v8 < 0 )
        {
          v59 = (unsigned __int16 *)a2;
          v57 = v49;
          goto LABEL_67;
        }
        *(_QWORD *)(*((_QWORD *)this + 9) + 8LL * (unsigned int)(*((_DWORD *)this + 17))++) = v29;
        break;
      case 0x50544C41u:
        v43 = *((_QWORD *)this + 3);
        if ( v43 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v18,
            a2[2],
            (unsigned int)(v43 - (_DWORD)a2),
            0x50544C41u,
            (unsigned __int16 *)a2,
            v61);
          return 2147958101LL;
        }
        v44 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 3) = (char *)a2 + v25[1];
        v45 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v44, v24, a2[2]);
        v8 = ARI::DependencyMiniRepository::_ALTERNATE_PATH::Verify(v46, v45);
        if ( v8 < 0 )
        {
          v59 = (unsigned __int16 *)a2;
          v57 = 1347701825;
          goto LABEL_67;
        }
        break;
      case 0x53505041u:
        v36 = *((_QWORD *)this + 7);
        if ( v36 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v18,
            a2[2],
            (unsigned int)(v36 - (_DWORD)a2),
            0x53505041u,
            (unsigned __int16 *)a2,
            v61);
          return 2147958101LL;
        }
        v37 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 7) = (char *)a2 + v25[1];
        v38 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v37, v24, a2[2]);
        if ( v38 < 0x10 || *v39 != 1397772353 || v39[1] > v38 || (v39[1] & 3) != 0 || (unsigned int)(v39[3] - 1) > 0x63 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)0x80073D55LL,
            a2[2],
            (unsigned int)((_DWORD)v39 - (_DWORD)a2),
            0x53505041u,
            (unsigned __int16 *)a2,
            v61);
          return 2147958101LL;
        }
        *((_DWORD *)this + 16) = -1;
        if ( (a4 & 2) != 0 )
        {
          applicationUserModelIdLength = 130;
          v40 = GetApplicationUserModelId(
                  (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                  &applicationUserModelIdLength,
                  applicationUserModelId);
          v8 = v40;
          if ( v40 )
          {
            if ( (a4 & 4) == 0 )
              break;
            if ( v40 > 0 )
              v8 = (unsigned __int16)v40 | 0x80070000;
            ARI::DependencyMiniRepository::LogDMRGetApplicationIdentityFailed(
              a3,
              (const unsigned __int16 *)(unsigned int)v8,
              a2[2],
              (unsigned __int64)a2,
              v56);
            return (unsigned int)v8;
          }
          v41 = *((_QWORD *)this + 7);
          v42 = v41 + 16;
          if ( *(_DWORD *)(v41 + 12) )
          {
            while ( _wcsicmp((const wchar_t *)(v42 + 36), applicationUserModelId) )
            {
              ++v8;
              v42 += *(_DWORD *)v42 + ((*(_DWORD *)v42 & 3) != 0 ? 4 - (*(_DWORD *)v42 & 3u) : 0);
              if ( (unsigned int)v8 >= *(_DWORD *)(*((_QWORD *)this + 7) + 12LL) )
                goto LABEL_48;
            }
            *((_DWORD *)this + 16) = v8;
          }
LABEL_48:
          if ( *((_DWORD *)this + 16) == -1 && (a4 & 4) != 0 )
          {
            ARI::DependencyMiniRepository::LogDMRApplicationNotFound(
              a3,
              (const unsigned __int16 *)0x80070490LL,
              a2[2],
              (unsigned __int64)applicationUserModelId,
              (const unsigned __int16 *)a2,
              v58);
            return 2147943568LL;
          }
          v11 = (unsigned int)v61;
        }
        break;
      case 0x544C5054u:
LABEL_21:
        v27 = *((_QWORD *)this + 12);
        if ( v27 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v18,
            a2[2],
            (unsigned int)(v27 - (_DWORD)a2),
            0x544C5054u,
            (unsigned __int16 *)a2,
            v61);
          return 2147958101LL;
        }
        v28 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 12) = (char *)a2 + v25[1];
        if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v28, v24, a2[2]) >= 0x20
          && (*(_DWORD *)v29 == 1414287444 || *(_DWORD *)v29 == 88391764)
          && *(_QWORD *)(v29 + 16) <= *(_QWORD *)(v29 + 24) )
        {
          v8 = 0;
        }
        else
        {
          v8 = -2147009195;
        }
        if ( v8 < 0 )
        {
          v59 = (unsigned __int16 *)a2;
          v57 = 1414287444;
LABEL_67:
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            a3,
            (const unsigned __int16 *)(unsigned int)v8,
            a2[2],
            (unsigned int)(v29 - (_DWORD)a2),
            v57,
            v59,
            v61);
          return (unsigned int)v8;
        }
        break;
      case 0x55434553u:
        v32 = *((_QWORD *)this + 4);
        if ( v32 )
        {
          ARI::DependencyMiniRepository::LogDMRDuplicateSectionFound(
            a3,
            v18,
            a2[2],
            (unsigned int)(v32 - (_DWORD)a2),
            0x55434553u,
            (unsigned __int16 *)a2,
            v61);
          return 2147958101LL;
        }
        v33 = (ARI::DependencyMiniRepository::_TOC *)*((_QWORD *)this + 2);
        *((_QWORD *)this + 4) = (char *)a2 + v25[1];
        v34 = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(v33, v24, a2[2]);
        v8 = ARI::DependencyMiniRepository::_SECURITY_CONTEXT::Verify(v35, v34);
        if ( v8 < 0 )
        {
          v59 = (unsigned __int16 *)a2;
          v57 = 1430472019;
          goto LABEL_67;
        }
        break;
      default:
        ARI::DependencyMiniRepository::LogDMRUnknownSectionFound(
          a3,
          v18,
          a2[2],
          v25[1],
          v26,
          (unsigned __int16 *)a2,
          v61);
        return 2147958101LL;
    }
LABEL_31:
    v23 = (unsigned int *)*((_QWORD *)this + 2);
    ++v24;
    v25 += 2;
    if ( v24 >= v23[2] )
      goto LABEL_62;
    v18 = (const unsigned __int16 *)HIDWORD(v61);
  }
  if ( ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
         (ARI::DependencyMiniRepository::_TOC *)v23,
         v24,
         a2[2]) == 8
    && *v54 == 944654410 )
  {
    goto LABEL_31;
  }
  ARI::DependencyMiniRepository::LogDMRCorrupt(
    a3,
    (const unsigned __int16 *)0x80073D55LL,
    a2[2],
    (unsigned int)(v53 - (_DWORD)a2),
    0x384E484Au,
    (unsigned __int16 *)a2,
    v61);
  return 2147958101LL;
}
