/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180022080
 * Callers:
 *     AddPackageToFamilyXref @ 0x180003FF0 (AddPackageToFamilyXref.c)
 *     EnumerateExtensionNames @ 0x180004540 (EnumerateExtensionNames.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001C1E4 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180020AD0 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x180023EB4 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180026F64 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     PackageFamilyNameFromFullName @ 0x180068CA0 (PackageFamilyNameFromFullName.c)
 *     PackageIdFromFullName @ 0x180070C10 (PackageIdFromFullName.c)
 *     VerifyPackageFullName @ 0x18007C960 (VerifyPackageFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x18007E0C0 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     AddExtensionProgId @ 0x1800DD5B0 (AddExtensionProgId.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800DDB40 (GetPackageFamilyNameFromProgId.c)
 *     RemoveExtensionProgIds @ 0x1800DDD90 (RemoveExtensionProgIds.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800DEE18 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     RemovePackageFromFamilyXref @ 0x1800DF0F0 (RemovePackageFromFamilyXref.c)
 *     GetExtensionApplicationUserModelId @ 0x1800E0570 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800E0B80 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x1800E0E40 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x1800E1130 (SetExtensionProperty.c)
 *     GetPackagePathOnVolume @ 0x1800E21F0 (GetPackagePathOnVolume.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800E7AEC (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180021AC0 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x180021B30 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x1800227E0 (CompareStringOrdinalCounted.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x180067038 (-ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
        WCHAR *lpString1,
        int a2,
        unsigned int *a3,
        _DWORD *a4)
{
  WCHAR *v4; // r14
  __int64 v5; // r15
  WCHAR *v6; // rbx
  WCHAR v7; // cx
  unsigned __int64 i; // rdi
  __int64 v9; // rax
  unsigned __int64 j; // rdi
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // rsi
  const WCHAR *v15; // rdi
  WCHAR v16; // ax
  _WORD *v17; // rbx
  unsigned int v18; // edi
  WCHAR v19; // cx
  WCHAR v20; // ax
  __int16 v21; // ax
  _WORD *v22; // rbx
  const unsigned __int16 *v23; // r13
  __int16 v24; // cx
  __int16 v25; // ax
  WCHAR v26; // ax
  WCHAR *v27; // rbx
  unsigned int v28; // r12d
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
  int v39; // eax
  unsigned int *v40; // r15
  unsigned int v41; // ebp
  _DWORD *v42; // rsi
  WCHAR *v43; // rbx
  WCHAR m; // ax
  char *v45; // r14
  wchar_t *v46; // rbx
  unsigned int v47; // ecx
  char *v48; // rdx
  unsigned __int16 v49; // r8
  unsigned int v50; // ecx
  __int64 v51; // rdx
  bool v52; // zf
  char *v53; // r8
  char *v54; // rdx
  unsigned __int16 v55; // r9
  unsigned int v56; // ecx
  __int64 v57; // rdx
  unsigned int *v58; // r9
  char *v59; // rdx
  unsigned __int16 v60; // r8
  unsigned int v61; // ecx
  __int64 v62; // rdx
  char *v63; // r10
  char *v64; // rdx
  unsigned __int16 v65; // r8
  wchar_t *v66; // rdi
  __int64 result; // rax
  wchar_t *v68; // r9
  wchar_t n; // ax
  unsigned __int16 *v70; // r9
  unsigned __int16 *v71; // rbx
  unsigned int v72; // r11d
  unsigned __int16 v73; // r10
  const char *v74; // rdx
  char v75; // al
  unsigned __int64 v76; // [rsp+80h] [rbp+8h] BYREF
  int v77; // [rsp+88h] [rbp+10h]
  unsigned int *v78; // [rsp+90h] [rbp+18h]
  _DWORD *v79; // [rsp+98h] [rbp+20h]

  v79 = a4;
  v78 = a3;
  v77 = a2;
  v4 = lpString1;
  if ( !lpString1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = 0LL;
  v6 = lpString1;
  if ( *lpString1 != 95 )
  {
    v7 = *lpString1;
    while ( v7 && (unsigned int)v5 < 0x32 )
    {
      if ( (unsigned __int16)(v7 - 97) > 0x19u
        && (unsigned __int16)(v7 - 65) > 0x19u
        && (unsigned __int16)(v7 - 45) > 1u
        && (unsigned __int16)(v7 - 48) > 9u )
      {
        return 87LL;
      }
      v7 = v6[1];
      ++v6;
      v5 = (unsigned int)(v5 + 1);
      if ( v7 == 95 )
        goto LABEL_11;
    }
    if ( v7 != 95 )
      return 87LL;
  }
LABEL_11:
  if ( (unsigned int)(v5 - 3) > 0x2F )
    return 87LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v9 = *(unsigned int *)((char *)&unk_18015BE30 + i * 8);
    if ( (unsigned int)v5 == v9 && CompareStringOrdinal(v4, v5, (&off_18015BE38)[i], v9, 1) == 2 )
      return 87LL;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v11 = *(unsigned int *)((char *)&unk_18015BCC0 + j * 8);
    v12 = (&off_18015BCC8)[j];
    if ( (unsigned int)v5 < v11 )
      continue;
    if ( !v12 )
    {
LABEL_129:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v11 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v11 != -1 )
        goto LABEL_129;
      v13 = CompareStringOrdinalNullTerminated(v4, v12, 1);
    }
    else
    {
      v13 = CompareStringOrdinalCounted(v4, v11, v12, v11, 1);
    }
    if ( v13 == 2 )
      return 87LL;
  }
  if ( (_DWORD)v5 && v4[v5 - 1] == 46 )
    return 87LL;
  if ( (unsigned int)v5 >= 5uLL )
  {
    v14 = 0LL;
    v15 = v4;
    do
    {
      if ( v15 )
      {
        if ( CompareStringOrdinalCounted(v15, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v14;
      ++v15;
    }
    while ( v14 <= (unsigned __int64)(unsigned int)v5 - 5 );
  }
  v16 = v6[1];
  v17 = v6 + 1;
  v18 = 0;
  if ( v16 != 95 )
  {
    v19 = v16;
    do
    {
      v20 = v19;
      if ( !v19 )
        break;
      if ( v18 >= 0x17 )
        break;
      v20 = v17[1];
      ++v17;
      ++v18;
      v19 = v20;
    }
    while ( v20 != 95 );
    if ( v20 != 95 )
      return 87LL;
  }
  if ( v18 > 0x17 )
    return 87LL;
  v21 = v17[1];
  v22 = v17 + 1;
  v23 = 0LL;
  if ( v21 != 95 )
  {
    v24 = v21;
    do
    {
      v25 = v24;
      if ( !v24 )
        break;
      if ( (unsigned __int64)v23 >= 7 )
        break;
      v25 = v22[1];
      ++v22;
      v23 = (const unsigned __int16 *)((char *)v23 + 1);
      v24 = v25;
    }
    while ( v25 != 95 );
    if ( v25 != 95 )
      return 87LL;
  }
  if ( (unsigned __int64)v23 > 7 )
    return 87LL;
  v26 = v22[1];
  v27 = v22 + 1;
  v28 = 0;
  LOBYTE(v77) = 0;
  v29 = v27;
  if ( v26 == 126 )
  {
    v31 = v27[1];
    v28 = 1;
    LOBYTE(v77) = 1;
    goto LABEL_115;
  }
  if ( v26 != 95 )
  {
    v30 = v26;
    while ( 1 )
    {
      v31 = v30;
      if ( !v30 || v28 >= 0x1E )
        break;
      if ( (unsigned __int16)(v30 - 97) > 0x19u
        && (unsigned __int16)(v30 - 65) > 0x19u
        && (unsigned __int16)(v30 - 45) > 1u
        && (unsigned __int16)(v30 - 48) > 9u )
      {
        return 87LL;
      }
      v30 = v27[1];
      ++v27;
      ++v28;
      if ( v30 == 95 )
        goto LABEL_50;
    }
LABEL_115:
    if ( v31 != 95 )
      return 87LL;
  }
LABEL_50:
  if ( v28 > 0x1E )
    return 87LL;
  if ( !v28 )
    goto LABEL_68;
  for ( k = 0LL; k < 48; k += 2LL )
  {
    v33 = *(unsigned int *)((char *)&unk_18015BE30 + k * 8);
    if ( v28 == v33 && CompareStringOrdinal(v29, v28, (&off_18015BE38)[k], v33, 1) == 2 )
      return 87LL;
  }
  v34 = 0LL;
  while ( 2 )
  {
    v35 = *(unsigned int *)((char *)&unk_18015BCC0 + v34 * 8);
    v36 = (&off_18015BCC8)[v34];
    if ( v28 < v35 )
      goto LABEL_61;
    if ( !v36 )
    {
LABEL_133:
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
      goto LABEL_133;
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
  if ( v29[v28 - 1] == 46 )
    return 87LL;
  if ( v28 >= 5uLL )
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
    while ( v38 <= (unsigned __int64)v28 - 5 );
  }
LABEL_68:
  v39 = v28 + v5;
  v40 = v78;
  v41 = 2 * v39 + 80;
  if ( *v78 < v41 )
  {
    *v78 = v41;
    return 122LL;
  }
  else
  {
    v42 = v79;
    v43 = (WCHAR *)(v79 + 12);
    *v79 = 0;
    *((_QWORD *)v42 + 2) = v43;
    for ( m = *v4; *v4 != 95; m = *v4 )
    {
      ++v4;
      *v43++ = m;
    }
    v45 = (char *)(v4 + 1);
    *v43 = 0;
    v46 = v43 + 1;
    v47 = 0;
    v48 = v45;
    if ( *(_WORD *)v45 != 46 )
    {
      while ( (__int64)((v48 - v45) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v49 = *(_WORD *)v48;
        if ( (unsigned __int16)(*(_WORD *)v48 - 48) > 9u )
          break;
        v48 += 2;
        v47 = v49 + 2 * (5 * v47 - 24);
        if ( *(_WORD *)v48 == 46 )
        {
          if ( v47 > 0xFFFF )
            return 87LL;
          goto LABEL_76;
        }
      }
      return 87LL;
    }
LABEL_76:
    *((_WORD *)v42 + 7) = v47;
    v50 = 0;
    v51 = (unsigned int)((v48 - v45) >> 1) + 1;
    v52 = *(_WORD *)&v45[2 * v51] == 46;
    v53 = &v45[2 * v51];
    v54 = v53;
    if ( !v52 )
    {
      while ( (__int64)((v54 - v53) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v55 = *(_WORD *)v54;
        if ( (unsigned __int16)(*(_WORD *)v54 - 48) > 9u )
          break;
        v54 += 2;
        v50 = v55 + 2 * (5 * v50 - 24);
        if ( *(_WORD *)v54 == 46 )
        {
          if ( v50 > 0xFFFF )
            return 87LL;
          goto LABEL_81;
        }
      }
      return 87LL;
    }
LABEL_81:
    *((_WORD *)v42 + 6) = v50;
    v56 = 0;
    v57 = (unsigned int)((v54 - v53) >> 1) + 1;
    v52 = *(_WORD *)&v53[2 * v57] == 46;
    v58 = (unsigned int *)&v53[2 * v57];
    v59 = (char *)v58;
    if ( !v52 )
    {
      while ( (__int64)((v59 - (char *)v58) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v60 = *(_WORD *)v59;
        if ( (unsigned __int16)(*(_WORD *)v59 - 48) > 9u )
          break;
        v59 += 2;
        v56 = v60 + 2 * (5 * v56 - 24);
        if ( *(_WORD *)v59 == 46 )
        {
          if ( v56 > 0xFFFF )
            return 87LL;
          goto LABEL_86;
        }
      }
      return 87LL;
    }
LABEL_86:
    *((_WORD *)v42 + 5) = v56;
    v61 = 0;
    v62 = (unsigned int)((v59 - (char *)v58) >> 1) + 1;
    v52 = *((_WORD *)v58 + v62) == 95;
    v63 = (char *)v58 + 2 * v62;
    v64 = v63;
    if ( !v52 )
    {
      while ( (__int64)((v64 - v63) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v65 = *(_WORD *)v64;
        if ( (unsigned __int16)(*(_WORD *)v64 - 48) > 9u )
          break;
        v64 += 2;
        v61 = v65 + 2 * (5 * v61 - 24);
        if ( *(_WORD *)v64 == 95 )
        {
          if ( v61 > 0xFFFF )
            return 87LL;
          goto LABEL_91;
        }
      }
      return 87LL;
    }
LABEL_91:
    *((_WORD *)v42 + 4) = v61;
    LODWORD(v76) = 0xFFFF;
    v66 = (wchar_t *)&v45[2 * v18 + 2];
    result = Common::ProcessorArchitectureParseString(v66, v23, (unsigned __int64)&v76, v58);
    if ( !(_DWORD)result )
    {
      if ( (_BYTE)v77 && (_DWORD)v76 != 11 )
        return 87LL;
      v42[1] = v76;
      v68 = &v66[(_QWORD)v23 + 1];
      *((_QWORD *)v42 + 4) = v46;
      for ( n = *v68; *v68 != 95; n = *v68 )
      {
        ++v68;
        *v46++ = n;
      }
      *v46 = 0;
      v70 = v68 + 1;
      v71 = v46 + 1;
      *((_QWORD *)v42 + 3) = 0LL;
      *((_QWORD *)v42 + 5) = v71;
      v72 = 0;
      v73 = *v70;
      if ( !*v70 )
        return 87LL;
      while ( v72 < 0xD )
      {
        v74 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
        v75 = 49;
        while ( v73 != v75 )
        {
          v75 = *++v74;
          if ( !v75 )
            return 87LL;
        }
        ++v70;
        *v71++ = v73;
        ++v72;
        v73 = *v70;
        if ( !*v70 )
          goto LABEL_102;
      }
      if ( *v70 )
        return 87LL;
LABEL_102:
      if ( v72 != 13 )
        return 87LL;
      *v71 = 0;
      result = 0LL;
      *v40 = v41;
    }
  }
  return result;
}
