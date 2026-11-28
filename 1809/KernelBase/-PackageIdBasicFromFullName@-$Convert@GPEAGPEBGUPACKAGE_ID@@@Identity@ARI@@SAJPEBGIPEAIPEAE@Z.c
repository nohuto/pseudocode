/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180021260
 * Callers:
 *     EnumerateExtensionNames @ 0x180001320 (EnumerateExtensionNames.c)
 *     AddPackageToFamilyXref @ 0x180006220 (AddPackageToFamilyXref.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180017D80 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18001D858 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18001DED8 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180066E10 (PackageFamilyNameFromFullName.c)
 *     PackageIdFromFullName @ 0x180071700 (PackageIdFromFullName.c)
 *     VerifyPackageFullName @ 0x18007E040 (VerifyPackageFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180080D60 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     AddExtensionProgId @ 0x1800DDAB0 (AddExtensionProgId.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800DE040 (GetPackageFamilyNameFromProgId.c)
 *     RemoveExtensionProgIds @ 0x1800DE290 (RemoveExtensionProgIds.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800DF328 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     RemovePackageFromFamilyXref @ 0x1800DF600 (RemovePackageFromFamilyXref.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E0B00 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800E1160 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x1800E13E0 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x1800E16D0 (SetExtensionProperty.c)
 *     GetPackagePathOnVolume @ 0x1800E2760 (GetPackagePathOnVolume.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800E9EDC (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180020B60 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x180020BD0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180021850 (CompareStringOrdinalCounted.c)
 *     ??$ParseVersion@GPEBG@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z @ 0x180021EB8 (--$ParseVersion@GPEBG@ReservedForLocalUse@@YAJPEBGPEAUPACKAGE_VERSION@@@Z.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x180065568 (-ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
        WCHAR *lpString1,
        int a2,
        unsigned int *a3,
        _DWORD *a4)
{
  WCHAR *v4; // r14
  unsigned int v5; // r12d
  WCHAR *v6; // rbx
  unsigned int v7; // r15d
  WCHAR v8; // cx
  unsigned __int64 i; // rdi
  __int64 v10; // rax
  unsigned __int64 j; // rdi
  unsigned __int64 v12; // rax
  unsigned __int16 *v13; // rcx
  int v14; // eax
  unsigned __int64 v15; // rsi
  const WCHAR *v16; // rdi
  WCHAR v17; // ax
  _WORD *v18; // rbx
  unsigned int v19; // edi
  WCHAR v20; // cx
  WCHAR v21; // ax
  __int16 v22; // ax
  _WORD *v23; // rbx
  const unsigned __int16 *v24; // r13
  __int16 v25; // cx
  __int16 v26; // ax
  WCHAR v27; // ax
  WCHAR *v28; // rbx
  WCHAR *v29; // rbp
  WCHAR v30; // cx
  WCHAR v31; // ax
  unsigned __int64 k; // rbx
  __int64 v33; // rax
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rax
  unsigned __int16 *v36; // rcx
  int v37; // eax
  unsigned __int64 v38; // rbx
  unsigned int v39; // eax
  unsigned int *v40; // r15
  unsigned int v41; // ebp
  _DWORD *v42; // rsi
  WCHAR *v43; // rbx
  WCHAR m; // ax
  WCHAR *v45; // r14
  wchar_t *v46; // rbx
  __int64 result; // rax
  unsigned int *v48; // r9
  wchar_t *v49; // rdi
  wchar_t *v50; // r9
  wchar_t n; // ax
  unsigned __int16 *v52; // r9
  unsigned __int16 *v53; // rbx
  unsigned int v54; // r11d
  unsigned __int16 v55; // r10
  const char *v56; // rdx
  char v57; // al
  unsigned __int64 v58; // [rsp+80h] [rbp+8h] BYREF
  int v59; // [rsp+88h] [rbp+10h]
  unsigned int *v60; // [rsp+90h] [rbp+18h]
  _DWORD *v61; // [rsp+98h] [rbp+20h]

  v61 = a4;
  v60 = a3;
  v59 = a2;
  v4 = lpString1;
  if ( !lpString1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = 0;
  v6 = lpString1;
  v7 = 0;
  if ( *lpString1 != 95 )
  {
    v8 = *lpString1;
    while ( v8 && v7 < 0x32 )
    {
      if ( (unsigned __int16)(v8 - 97) > 0x19u
        && (unsigned __int16)(v8 - 65) > 0x19u
        && (unsigned __int16)(v8 - 45) > 1u
        && (unsigned __int16)(v8 - 48) > 9u )
      {
        return 87LL;
      }
      v8 = v6[1];
      ++v6;
      ++v7;
      if ( v8 == 95 )
        goto LABEL_11;
    }
    if ( v8 != 95 )
      return 87LL;
  }
LABEL_11:
  if ( v7 - 3 > 0x2F )
    return 87LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v10 = *(unsigned int *)((char *)&unk_1801A2B90 + i * 8);
    if ( v7 == v10 && CompareStringOrdinal(v4, v7, (&off_1801A2B98)[i], v10, 1) == 2 )
      return 87LL;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v12 = *(unsigned int *)((char *)&unk_1801A2A20 + j * 8);
    v13 = (&off_1801A2A28)[j];
    if ( v7 < v12 )
      continue;
    if ( !v13 )
    {
LABEL_110:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v12 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v12 != -1 )
        goto LABEL_110;
      v14 = CompareStringOrdinalNullTerminated(v4, v13, 1);
    }
    else
    {
      v14 = CompareStringOrdinalCounted(v4, v12, v13, v12, 1);
    }
    if ( v14 == 2 )
      return 87LL;
  }
  if ( v7 && v4[v7 - 1] == 46 )
    return 87LL;
  if ( v7 >= 5uLL )
  {
    v15 = 0LL;
    v16 = v4;
    do
    {
      if ( v16 )
      {
        if ( CompareStringOrdinalCounted(v16, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v15;
      ++v16;
    }
    while ( v15 <= (unsigned __int64)v7 - 5 );
  }
  v17 = v6[1];
  v18 = v6 + 1;
  v19 = 0;
  if ( v17 != 95 )
  {
    v20 = v17;
    do
    {
      v21 = v20;
      if ( !v20 )
        break;
      if ( v19 >= 0x17 )
        break;
      v21 = v18[1];
      ++v18;
      ++v19;
      v20 = v21;
    }
    while ( v21 != 95 );
    if ( v21 != 95 )
      return 87LL;
  }
  if ( v19 > 0x17 )
    return 87LL;
  v22 = v18[1];
  v23 = v18 + 1;
  v24 = 0LL;
  if ( v22 != 95 )
  {
    v25 = v22;
    do
    {
      v26 = v25;
      if ( !v25 )
        break;
      if ( (unsigned __int64)v24 >= 7 )
        break;
      v26 = v23[1];
      ++v23;
      v24 = (const unsigned __int16 *)((char *)v24 + 1);
      v25 = v26;
    }
    while ( v26 != 95 );
    if ( v26 != 95 )
      return 87LL;
  }
  if ( (unsigned __int64)v24 > 7 )
    return 87LL;
  v27 = v23[1];
  v28 = v23 + 1;
  LOBYTE(v59) = 0;
  v29 = v28;
  if ( v27 == 126 )
  {
    v31 = v28[1];
    v5 = 1;
    LOBYTE(v59) = 1;
    goto LABEL_96;
  }
  if ( v27 != 95 )
  {
    v30 = v27;
    while ( 1 )
    {
      v31 = v30;
      if ( !v30 || v5 >= 0x1E )
        break;
      if ( (unsigned __int16)(v30 - 97) > 0x19u
        && (unsigned __int16)(v30 - 65) > 0x19u
        && (unsigned __int16)(v30 - 45) > 1u
        && (unsigned __int16)(v30 - 48) > 9u )
      {
        return 87LL;
      }
      v30 = v28[1];
      ++v28;
      ++v5;
      if ( v30 == 95 )
        goto LABEL_50;
    }
LABEL_96:
    if ( v31 != 95 )
      return 87LL;
  }
LABEL_50:
  if ( v5 > 0x1E )
    return 87LL;
  if ( !v5 )
    goto LABEL_68;
  for ( k = 0LL; k < 48; k += 2LL )
  {
    v33 = *(unsigned int *)((char *)&unk_1801A2B90 + k * 8);
    if ( v5 == v33 && CompareStringOrdinal(v29, v5, (&off_1801A2B98)[k], v33, 1) == 2 )
      return 87LL;
  }
  v34 = 0LL;
  while ( 2 )
  {
    v35 = *(unsigned int *)((char *)&unk_1801A2A20 + v34 * 8);
    v36 = (&off_1801A2A28)[v34];
    if ( v5 < v35 )
      goto LABEL_61;
    if ( !v36 )
    {
LABEL_114:
      SetLastError_0(0x57u);
      goto LABEL_61;
    }
    if ( (v35 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v35 == -1 )
      {
        v37 = CompareStringOrdinalNullTerminated(v29, v36, 1);
        goto LABEL_60;
      }
      goto LABEL_114;
    }
    v37 = CompareStringOrdinalCounted(v29, v35, v36, v35, 1);
LABEL_60:
    if ( v37 == 2 )
      return 87LL;
LABEL_61:
    v34 += 2LL;
    if ( v34 < 46 )
      continue;
    break;
  }
  if ( v29[v5 - 1] == 46 )
    return 87LL;
  if ( v5 >= 5uLL )
  {
    v38 = 0LL;
    do
    {
      if ( v29 )
      {
        if ( CompareStringOrdinalCounted(v29, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v38;
      ++v29;
    }
    while ( v38 <= (unsigned __int64)v5 - 5 );
  }
LABEL_68:
  v39 = v5 + v7;
  v40 = v60;
  v41 = 2 * v39 + 80;
  if ( *v60 < v41 )
  {
    *v60 = v41;
    return 122LL;
  }
  v42 = v61;
  v43 = (WCHAR *)(v61 + 12);
  *v61 = 0;
  *((_QWORD *)v42 + 2) = v43;
  for ( m = *v4; *v4 != 95; m = *v4 )
  {
    ++v4;
    *v43++ = m;
  }
  *v43 = 0;
  v45 = v4 + 1;
  v46 = v43 + 1;
  result = ReservedForLocalUse::ParseVersion<unsigned short,unsigned short const *>(v45, v42 + 2);
  if ( !(_DWORD)result )
  {
    LODWORD(v58) = 0xFFFF;
    v49 = &v45[v19 + 1];
    result = Common::ProcessorArchitectureParseString(v49, v24, (unsigned __int64)&v58, v48);
    if ( !(_DWORD)result )
    {
      if ( !(_BYTE)v59 || (_DWORD)v58 == 11 )
      {
        v42[1] = v58;
        v50 = &v49[(_QWORD)v24 + 1];
        *((_QWORD *)v42 + 4) = v46;
        for ( n = *v50; *v50 != 95; n = *v50 )
        {
          ++v50;
          *v46++ = n;
        }
        *v46 = 0;
        v52 = v50 + 1;
        v53 = v46 + 1;
        *((_QWORD *)v42 + 3) = 0LL;
        *((_QWORD *)v42 + 5) = v53;
        v54 = 0;
        v55 = *v52;
        if ( *v52 )
        {
          while ( v54 < 0xD )
          {
            v56 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
            v57 = 49;
            while ( v55 != v57 )
            {
              v57 = *++v56;
              if ( !v57 )
                return 87LL;
            }
            ++v52;
            *v53++ = v55;
            ++v54;
            v55 = *v52;
            if ( !*v52 )
              goto LABEL_83;
          }
          if ( *v52 )
            return 87LL;
LABEL_83:
          if ( v54 != 13 )
            return 87LL;
          *v53 = 0;
          result = 0LL;
          *v40 = v41;
          return result;
        }
      }
      return 87LL;
    }
  }
  return result;
}
