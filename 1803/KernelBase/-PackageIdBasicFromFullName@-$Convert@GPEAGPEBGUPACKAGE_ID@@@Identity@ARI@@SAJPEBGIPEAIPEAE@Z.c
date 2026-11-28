/*
 * XREFs of ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180041AE0
 * Callers:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x1800254AC (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180029EE0 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F030 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     PackageFamilyNameFromFullName @ 0x18005C550 (PackageFamilyNameFromFullName.c)
 *     PackageIdFromFullName @ 0x180063080 (PackageIdFromFullName.c)
 *     VerifyPackageFullName @ 0x18006F050 (VerifyPackageFullName.c)
 *     CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180072660 (CouldMultiUserAppsBehaviorBePossibleForPackage.c)
 *     AddExtensionProgId @ 0x1800C8ED0 (AddExtensionProgId.c)
 *     GetPackageFamilyNameFromProgId @ 0x1800C93F0 (GetPackageFamilyNameFromProgId.c)
 *     RemoveExtensionProgIds @ 0x1800C9690 (RemoveExtensionProgIds.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800CA8D0 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     AddPackageToFamilyXref @ 0x1800CAAE0 (AddPackageToFamilyXref.c)
 *     RemovePackageFromFamilyXref @ 0x1800CB0E0 (RemovePackageFromFamilyXref.c)
 *     EnumerateExtensionNames @ 0x1800CD100 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CD350 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty @ 0x1800CD9B0 (GetExtensionProperty.c)
 *     GetExtensionProperty2 @ 0x1800CDC30 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x1800CDF20 (SetExtensionProperty.c)
 *     GetPackagePathOnVolume @ 0x1800CF8F0 (GetPackagePathOnVolume.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800D7CFC (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     CompareStringOrdinal @ 0x180041190 (CompareStringOrdinal.c)
 *     CompareStringOrdinalNullTerminated @ 0x1800411F0 (CompareStringOrdinalNullTerminated.c)
 *     CompareStringOrdinalCounted @ 0x180042270 (CompareStringOrdinalCounted.c)
 *     ?ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z @ 0x1800444D8 (-ProcessorArchitectureParseString@Common@@YAJPEBG_KPEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
        WCHAR *lpString1,
        int a2,
        unsigned int *a3,
        _DWORD *a4)
{
  WCHAR *v4; // r14
  WCHAR *v5; // rbx
  __int64 v6; // r15
  WCHAR v7; // cx
  unsigned __int64 i; // rdi
  __int64 v9; // rax
  unsigned __int64 j; // rdi
  unsigned __int64 v11; // rax
  wchar_t *v12; // rcx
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
  WCHAR *v28; // rbp
  unsigned int v29; // r12d
  WCHAR v30; // cx
  __int64 v31; // rdx
  WCHAR v32; // ax
  unsigned __int64 k; // rbx
  __int64 v34; // rax
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rax
  wchar_t *v37; // rcx
  int v38; // eax
  unsigned __int64 v39; // rbx
  int v40; // eax
  unsigned int *v41; // r15
  unsigned int v42; // ebp
  _DWORD *v43; // rsi
  WCHAR *v44; // rbx
  WCHAR m; // ax
  char *v46; // r14
  wchar_t *v47; // rbx
  unsigned int v48; // ecx
  char *v49; // rdx
  unsigned __int16 v50; // r8
  unsigned int v51; // ecx
  __int64 v52; // rdx
  bool v53; // zf
  char *v54; // r8
  char *v55; // rdx
  unsigned __int16 v56; // r9
  unsigned int v57; // ecx
  __int64 v58; // rdx
  char *v59; // r9
  char *v60; // rdx
  unsigned __int16 v61; // r8
  unsigned int v62; // ecx
  __int64 v63; // rdx
  unsigned int *v64; // r9
  char *v65; // rdx
  unsigned __int16 v66; // r8
  wchar_t *v67; // rdi
  __int64 result; // rax
  wchar_t *v69; // r10
  wchar_t n; // ax
  unsigned __int16 *v71; // r10
  unsigned __int16 *v72; // rbx
  unsigned int v73; // r11d
  unsigned __int16 v74; // r9
  const char *v75; // rdx
  char v76; // al
  unsigned __int16 v77; // cx
  unsigned __int64 v78; // [rsp+80h] [rbp+8h] BYREF
  int v79; // [rsp+88h] [rbp+10h]
  unsigned int *v80; // [rsp+90h] [rbp+18h]
  _DWORD *v81; // [rsp+98h] [rbp+20h]

  v81 = a4;
  v80 = a3;
  v79 = a2;
  v4 = lpString1;
  if ( !lpString1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = lpString1;
  v6 = 0LL;
  if ( *lpString1 != 95 )
  {
    v7 = *lpString1;
    while ( v7
         && (unsigned int)v6 < 0x32
         && ((unsigned __int16)(v7 - 97) <= 0x19u
          || (unsigned __int16)(v7 - 65) <= 0x19u
          || (unsigned __int16)(v7 - 45) <= 1u
          || (unsigned __int16)(v7 - 48) <= 9u) )
    {
      v7 = v5[1];
      ++v5;
      v6 = (unsigned int)(v6 + 1);
      if ( v7 == 95 )
        goto LABEL_11;
    }
    return 87LL;
  }
LABEL_11:
  if ( (unsigned int)(v6 - 3) > 0x2F )
    return 87LL;
  for ( i = 0LL; i < 48; i += 2LL )
  {
    v9 = *(unsigned int *)((char *)&unk_18013ACD0 + i * 8);
    if ( (unsigned int)v6 == v9 && CompareStringOrdinal(v4, v6, (&off_18013ACD8)[i], v9, 1) == 2 )
      return 87LL;
  }
  for ( j = 0LL; j < 46; j += 2LL )
  {
    v11 = *(unsigned int *)((char *)&unk_18013AB60 + j * 8);
    v12 = (&off_18013AB68)[j];
    if ( (unsigned int)v6 < v11 )
      continue;
    if ( !v12 )
    {
LABEL_127:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (v11 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v11 != -1 )
        goto LABEL_127;
      v13 = CompareStringOrdinalNullTerminated(v4, v12, 1);
    }
    else
    {
      v13 = CompareStringOrdinalCounted(v4, v11, v12, v11, 1);
    }
    if ( v13 == 2 )
      return 87LL;
  }
  if ( (_DWORD)v6 && v4[v6 - 1] == 46 )
    return 87LL;
  if ( (unsigned int)v6 >= 5uLL )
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
    while ( v14 <= (unsigned __int64)(unsigned int)v6 - 5 );
  }
  v16 = v5[1];
  v17 = v5 + 1;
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
  v28 = v27;
  v29 = 0;
  LOBYTE(v79) = 0;
  if ( v26 == 126 )
  {
    v32 = v27[1];
    v29 = 1;
    LOBYTE(v79) = 1;
    goto LABEL_114;
  }
  if ( v26 != 95 )
  {
    v30 = v26;
    v31 = 0x3FFFFFF01FFBLL;
    while ( 1 )
    {
      v32 = v30;
      if ( !v30 || v29 >= 0x1E )
        break;
      if ( (unsigned __int16)(v30 - 97) > 0x19u )
      {
        v77 = v30 - 45;
        if ( v77 > 0x2Du || !_bittest64(&v31, v77) )
          return 87LL;
      }
      v30 = v27[1];
      ++v27;
      ++v29;
      if ( v30 == 95 )
        goto LABEL_50;
    }
LABEL_114:
    if ( v32 != 95 )
      return 87LL;
  }
LABEL_50:
  if ( v29 > 0x1E )
    return 87LL;
  if ( !v29 )
    goto LABEL_68;
  for ( k = 0LL; k < 48; k += 2LL )
  {
    v34 = *(unsigned int *)((char *)&unk_18013ACD0 + k * 8);
    if ( v29 == v34 && CompareStringOrdinal(v28, v29, (&off_18013ACD8)[k], v34, 1) == 2 )
      return 87LL;
  }
  v35 = 0LL;
  while ( 2 )
  {
    v36 = *(unsigned int *)((char *)&unk_18013AB60 + v35 * 8);
    v37 = (&off_18013AB68)[v35];
    if ( v29 < v36 )
      goto LABEL_61;
    if ( !v37 )
    {
LABEL_131:
      SetLastError_0(0x57u);
      goto LABEL_61;
    }
    if ( (v36 & 0x80000000) != 0LL )
    {
      if ( (_DWORD)v36 == -1 )
      {
        v38 = CompareStringOrdinalNullTerminated(v28, v37, 1);
        goto LABEL_60;
      }
      goto LABEL_131;
    }
    v38 = CompareStringOrdinalCounted(v28, v36, v37, v36, 1);
LABEL_60:
    if ( v38 == 2 )
      return 87LL;
LABEL_61:
    v35 += 2LL;
    if ( v35 < 46 )
      continue;
    break;
  }
  if ( v28[v29 - 1] == 46 )
    return 87LL;
  if ( v29 >= 5uLL )
  {
    v39 = 0LL;
    do
    {
      if ( v28 )
      {
        if ( CompareStringOrdinalCounted(v28, 5, L".xn--", 5, 1) == 2 )
          return 87LL;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v39;
      ++v28;
    }
    while ( v39 <= (unsigned __int64)v29 - 5 );
  }
LABEL_68:
  v40 = v29 + v6;
  v41 = v80;
  v42 = 2 * v40 + 80;
  if ( *v80 < v42 )
  {
    *v80 = v42;
    return 122LL;
  }
  else
  {
    v43 = v81;
    v44 = (WCHAR *)(v81 + 12);
    *v81 = 0;
    *((_QWORD *)v43 + 2) = v44;
    for ( m = *v4; *v4 != 95; m = *v4 )
    {
      ++v4;
      *v44++ = m;
    }
    v46 = (char *)(v4 + 1);
    *v44 = 0;
    v47 = v44 + 1;
    v48 = 0;
    v49 = v46;
    if ( *(_WORD *)v46 == 46 )
    {
LABEL_76:
      *((_WORD *)v43 + 7) = v48;
      v51 = 0;
      v52 = (unsigned int)((v49 - v46) >> 1) + 1;
      v53 = *(_WORD *)&v46[2 * v52] == 46;
      v54 = &v46[2 * v52];
      v55 = v54;
      if ( !v53 )
      {
        while ( (__int64)((v55 - v54) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
        {
          v56 = *(_WORD *)v55;
          if ( (unsigned __int16)(*(_WORD *)v55 - 48) > 9u )
            break;
          v55 += 2;
          v51 = v56 + 2 * (5 * v51 - 24);
          if ( *(_WORD *)v55 == 46 )
          {
            if ( v51 > 0xFFFF )
              return 87LL;
            goto LABEL_81;
          }
        }
        return 87LL;
      }
LABEL_81:
      *((_WORD *)v43 + 6) = v51;
      v57 = 0;
      v58 = (unsigned int)((v55 - v54) >> 1) + 1;
      v53 = *(_WORD *)&v54[2 * v58] == 46;
      v59 = &v54[2 * v58];
      v60 = v59;
      if ( !v53 )
      {
        while ( (__int64)((v60 - v59) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
        {
          v61 = *(_WORD *)v60;
          if ( (unsigned __int16)(*(_WORD *)v60 - 48) > 9u )
            break;
          v60 += 2;
          v57 = v61 + 2 * (5 * v57 - 24);
          if ( *(_WORD *)v60 == 46 )
          {
            if ( v57 > 0xFFFF )
              return 87LL;
            goto LABEL_86;
          }
        }
        return 87LL;
      }
LABEL_86:
      *((_WORD *)v43 + 5) = v57;
      v62 = 0;
      v63 = (unsigned int)((v60 - v59) >> 1) + 1;
      v53 = *(_WORD *)&v59[2 * v63] == 95;
      v64 = (unsigned int *)&v59[2 * v63];
      v65 = (char *)v64;
      if ( !v53 )
      {
        while ( (__int64)((v65 - (char *)v64) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
        {
          v66 = *(_WORD *)v65;
          if ( (unsigned __int16)(*(_WORD *)v65 - 48) > 9u )
            break;
          v65 += 2;
          v62 = v66 + 2 * (5 * v62 - 24);
          if ( *(_WORD *)v65 == 95 )
          {
            if ( v62 > 0xFFFF )
              return 87LL;
            goto LABEL_91;
          }
        }
        return 87LL;
      }
LABEL_91:
      *((_WORD *)v43 + 4) = v62;
      LODWORD(v78) = 0xFFFF;
      v67 = (wchar_t *)&v46[2 * v18 + 2];
      result = Common::ProcessorArchitectureParseString(v67, v23, (unsigned __int64)&v78, v64);
      if ( !(_DWORD)result )
      {
        if ( (_BYTE)v79 && (_DWORD)v78 != 11 )
          return 87LL;
        v43[1] = v78;
        v69 = &v67[(_QWORD)v23 + 1];
        *((_QWORD *)v43 + 4) = v47;
        for ( n = *v69; *v69 != 95; n = *v69 )
        {
          ++v69;
          *v47++ = n;
        }
        *v47 = 0;
        v71 = v69 + 1;
        v72 = v47 + 1;
        *((_QWORD *)v43 + 3) = 0LL;
        *((_QWORD *)v43 + 5) = v72;
        v73 = 0;
        v74 = *v71;
        if ( !*v71 )
          return 87LL;
        while ( v73 < 0xD )
        {
          v75 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
          v76 = 49;
          while ( v74 != v76 )
          {
            v76 = *++v75;
            if ( !v76 )
              return 87LL;
          }
          ++v71;
          *v72++ = v74;
          ++v73;
          v74 = *v71;
          if ( !*v71 )
            goto LABEL_102;
        }
        if ( *v71 )
          return 87LL;
LABEL_102:
        if ( v73 != 13 )
          return 87LL;
        *v72 = 0;
        result = 0LL;
        *v41 = v42;
      }
    }
    else
    {
      while ( (__int64)((v49 - v46) & 0xFFFFFFFFFFFFFFFEuLL) < 10 )
      {
        v50 = *(_WORD *)v49;
        if ( (unsigned __int16)(*(_WORD *)v49 - 48) > 9u )
          break;
        v49 += 2;
        v48 = v50 + 2 * (5 * v48 - 24);
        if ( *(_WORD *)v49 == 46 )
        {
          if ( v48 > 0xFFFF )
            return 87LL;
          goto LABEL_76;
        }
      }
      return 87LL;
    }
  }
  return result;
}
