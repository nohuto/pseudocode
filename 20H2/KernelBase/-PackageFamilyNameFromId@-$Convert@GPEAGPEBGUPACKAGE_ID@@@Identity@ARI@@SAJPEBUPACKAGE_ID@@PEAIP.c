/*
 * XREFs of ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18003B790
 * Callers:
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x1800115B4 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     PackageFamilyNameFromFullName @ 0x18006D940 (PackageFamilyNameFromFullName.c)
 *     PackageFamilyNameFromId @ 0x180086420 (PackageFamilyNameFromId.c)
 *     AddPackageToFamilyXref @ 0x18008C9E0 (AddPackageToFamilyXref.c)
 *     RemovePackageFromFamilyXref @ 0x18008D5E0 (RemovePackageFromFamilyXref.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1801088DC (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z @ 0x18010967C (-IsPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBGAEAI@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x18010B7C0 (GetPackageFamilyNameFromProgId.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18010BF90 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x180114240 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     ?MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuffer@2@@Z @ 0x180115274 (-MonikerStringToFamilyMonikerString@PackageMoniker@Common@@SAJPEBUCOMMON_STRING@2@PEAVStringBuff.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     CompareStringOrdinal @ 0x18003BAD0 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x18003BB40 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x18003C5D0 (CompareStringOrdinalCounted.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800557CC (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180070A1C (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 *     memset_0 @ 0x1800B5F9F (memset_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
        _QWORD *a1,
        _DWORD *a2,
        void *a3)
{
  const WCHAR *v6; // rdi
  __int64 v7; // rbp
  __int16 *v8; // rcx
  unsigned int v9; // eax
  __int16 v10; // dx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  __int64 v13; // rax
  unsigned __int64 i; // rbx
  unsigned __int64 v15; // rax
  int v16; // eax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rsi
  _WORD *v19; // r11
  unsigned int v20; // r10d
  __int64 v21; // rbp
  _WORD *v22; // r9
  unsigned int v23; // eax
  const char *v24; // rdx
  char v25; // al
  unsigned int v27; // ebp
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v31; // [rsp+34h] [rbp-D4h] BYREF
  _WORD Src[64]; // [rsp+40h] [rbp-C8h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, sizeof(Src));
  v6 = (const WCHAR *)a1[2];
  LODWORD(v7) = 0;
  if ( !v6 )
    return 87LL;
  v8 = (__int16 *)a1[2];
  if ( !*v6 )
    return 87LL;
  v9 = 0;
  do
  {
    if ( v9 >= 0x32 )
      return 87LL;
    v10 = *v8;
    if ( (unsigned __int16)(*v8 - 97) > 0x19u
      && (unsigned __int16)(v10 - 65) > 0x19u
      && (unsigned __int16)(v10 - 45) > 1u
      && (unsigned __int16)(v10 - 48) > 9u )
    {
      return 87LL;
    }
    *(__int16 *)((char *)v8++ + (char *)Src - (char *)v6) = v10;
    v7 = (unsigned int)(v7 + 1);
    v9 = v7;
  }
  while ( *v8 );
  if ( (unsigned int)v7 < 3 )
    return 87LL;
  v11 = 0LL;
  v12 = (unsigned int)(((char *)v8 - (char *)v6) >> 1);
  do
  {
    v13 = *(unsigned int *)((char *)&unk_180194190 + v11 * 8);
    if ( v12 == v13 && CompareStringOrdinal(v6, v12, (&off_180194198)[v11], v13, 1) == 2 )
      return 87LL;
    v11 += 2LL;
  }
  while ( v11 < 48 );
  for ( i = 0LL; i < 46; i += 2LL )
  {
    v15 = *(unsigned int *)((char *)&unk_180194310 + i * 8);
    if ( v12 < v15 )
      continue;
    if ( !(&off_180194318)[i] )
    {
LABEL_56:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v15 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v15 != -1 )
        goto LABEL_56;
      v16 = CompareStringOrdinalNullTerminated(v6, (&off_180194318)[i], 1LL);
    }
    else
    {
      v16 = CompareStringOrdinalCounted((_DWORD)v6, v15, (unsigned int)(&off_180194318)[i], v15, 1);
    }
    if ( v16 == 2 )
      return 87LL;
  }
  if ( v12 && v6[v12 - 1] == 46 )
    return 87LL;
  if ( v12 >= 5 )
  {
    v17 = 0LL;
    v18 = v12 - 5;
    do
    {
      if ( v6 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v6, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v17;
      ++v6;
    }
    while ( v17 <= v18 );
  }
  v19 = (_WORD *)a1[5];
  v30 = 0;
  Src[v7] = 95;
  v20 = 0;
  v21 = (unsigned int)(v7 + 1);
  v31 = v21;
  if ( !v19 )
  {
    if ( !(unsigned __int8)ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(a1[3], &v30) )
      return 87LL;
    v20 = v30;
LABEL_39:
    if ( *a2 < (unsigned int)(v21 + 14) )
    {
      *a2 = v21 + 14;
      return 122LL;
    }
    if ( v19 )
    {
      memcpy_0(&Src[v21], v19, 2LL * v20);
      v27 = v21 + 13;
    }
    else
    {
      v28 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
              v20,
              a1[3],
              64,
              (unsigned int)&v31,
              (__int64)Src);
      v29 = v28;
      if ( v28 < 0 )
      {
        if ( (v28 & 0x1FFF0000) == 0x70000 )
          return (unsigned __int16)v28;
        return v29;
      }
      v27 = v31;
    }
    memcpy_0(a3, Src, 2LL * v27);
    *((_WORD *)a3 + v27) = 0;
    *a2 = v27 + 1;
    return 0LL;
  }
  v22 = v19;
  if ( *v19 )
  {
    v23 = 0;
    while ( v23 < 0xD )
    {
      v24 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v25 = 49;
      while ( (unsigned __int16)*v22 != v25 )
      {
        v25 = *++v24;
        if ( !v25 )
          return 87LL;
      }
      ++v20;
      ++v22;
      v23 = v20;
      if ( !*v22 )
      {
        if ( v20 != 13 )
          return 87LL;
        goto LABEL_39;
      }
    }
  }
  return 87LL;
}
