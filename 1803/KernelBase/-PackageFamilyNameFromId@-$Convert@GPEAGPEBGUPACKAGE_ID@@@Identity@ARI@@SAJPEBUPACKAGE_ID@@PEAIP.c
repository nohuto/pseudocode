/*
 * XREFs of ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770
 * Callers:
 *     PackageFamilyNameFromId @ 0x180005F70 (PackageFamilyNameFromId.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F030 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     PackageFamilyNameFromFullName @ 0x18005C550 (PackageFamilyNameFromFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180072660 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800C87EC (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C93F0 (GetPackageFamilyNameFromProgId.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CA8D0 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     AddPackageToFamilyXref @ 0x1800CAAE0 (AddPackageToFamilyXref.c)
 *     RemovePackageFromFamilyXref @ 0x1800CB0E0 (RemovePackageFromFamilyXref.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800D7CFC (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800041A8 (--$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18000445C (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     CompareStringOrdinal @ 0x180041190 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x1800411F0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180042270 (CompareStringOrdinalCounted.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
        __int64 a1,
        _DWORD *a2,
        void *a3)
{
  WCHAR *v6; // rdi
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
  __int64 v20; // rbp
  _WORD *v21; // r9
  unsigned int v22; // r10d
  unsigned int v23; // eax
  const char *v24; // rdx
  char v25; // al
  unsigned int v27; // ebp
  int v28; // eax
  unsigned int v29; // ecx
  unsigned int v30; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v31[3]; // [rsp+34h] [rbp-D4h] BYREF
  _WORD Src[64]; // [rsp+40h] [rbp-C8h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87LL;
  memset_0(Src, 0, sizeof(Src));
  v6 = *(WCHAR **)(a1 + 16);
  LODWORD(v7) = 0;
  if ( !v6 )
    return 87LL;
  v8 = *(__int16 **)(a1 + 16);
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
    v13 = *(unsigned int *)((char *)&unk_18013ACD0 + v11 * 8);
    if ( v12 == v13 && CompareStringOrdinal(v6, v12, (&off_18013ACD8)[v11], v13, 1) == 2 )
      return 87LL;
    v11 += 2LL;
  }
  while ( v11 < 48 );
  for ( i = 0LL; i < 46; i += 2LL )
  {
    v15 = *(unsigned int *)((char *)&unk_18013AB60 + i * 8);
    if ( v12 < v15 )
      continue;
    if ( !(&off_18013AB68)[i] )
    {
LABEL_57:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v15 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v15 != -1 )
        goto LABEL_57;
      v16 = CompareStringOrdinalNullTerminated(v6, (&off_18013AB68)[i], 1);
    }
    else
    {
      v16 = CompareStringOrdinalCounted(v6, v15, (&off_18013AB68)[i], v15, 1);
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
        if ( CompareStringOrdinalCounted(v6, 5, L".xn--", 5, 1) == 2 )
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
  v19 = *(_WORD **)(a1 + 40);
  v30 = 0;
  Src[v7] = 95;
  v20 = (unsigned int)(v7 + 1);
  v31[0] = v20;
  if ( !v19 )
  {
    if ( !ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(*(_WORD **)(a1 + 24), &v30) )
      return 87LL;
    v22 = v30;
LABEL_39:
    if ( *a2 < (unsigned int)(v20 + 14) )
    {
      *a2 = v20 + 14;
      return 122LL;
    }
    if ( v19 )
    {
      memcpy_0(&Src[v20], v19, 2LL * v22);
      v27 = v20 + 13;
    }
    else
    {
      v28 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
              v22,
              *(unsigned __int8 **)(a1 + 24),
              64,
              v31,
              (__int64)Src);
      v29 = v28;
      if ( v28 < 0 )
      {
        if ( (v28 & 0x1FFF0000) == 0x70000 )
          return (unsigned __int16)v28;
        return v29;
      }
      v27 = v31[0];
    }
    memcpy_0(a3, Src, 2LL * v27);
    *((_WORD *)a3 + v27) = 0;
    *a2 = v27 + 1;
    return 0LL;
  }
  v21 = v19;
  v22 = 0;
  if ( *v19 )
  {
    v23 = 0;
    while ( v23 < 0xD )
    {
      v24 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v25 = 49;
      while ( (unsigned __int16)*v21 != v25 )
      {
        v25 = *++v24;
        if ( !v25 )
          return 87LL;
      }
      ++v22;
      ++v21;
      v23 = v22;
      if ( !*v21 )
      {
        if ( v22 != 13 )
          return 87LL;
        goto LABEL_39;
      }
    }
  }
  return 87LL;
}
