/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18005D344
 * Callers:
 *     GetPackageId @ 0x18005D2B0 (GetPackageId.c)
 *     PackageIdFromFullName @ 0x180070C10 (PackageIdFromFullName.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180023F70 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800241C4 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180024228 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180024724 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18005FF5C (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180061EB0 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DF970 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800E14A4 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageIdFullFromFullNameInternal(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        struct PACKAGE_ID *a3,
        unsigned __int16 **a4)
{
  int v6; // eax
  char *v7; // rdx
  unsigned int v8; // edi
  signed int v9; // eax
  unsigned __int16 *v10; // r14
  int v11; // eax
  unsigned int v12; // r15d
  unsigned __int16 *v14; // [rsp+28h] [rbp-71h]
  PVOID BaseAddress; // [rsp+30h] [rbp-69h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-61h] BYREF
  ARI *v17[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v18; // [rsp+50h] [rbp-49h]
  __int128 v19; // [rsp+60h] [rbp-39h]
  unsigned __int16 *v20[2]; // [rsp+70h] [rbp-29h]
  __int128 v21; // [rsp+80h] [rbp-19h]
  int v22; // [rsp+90h] [rbp-9h]
  int v23; // [rsp+94h] [rbp-5h]
  __int64 v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+A0h] [rbp+7h]
  __int64 v26; // [rsp+A8h] [rbp+Fh]
  __int64 v27; // [rsp+B0h] [rbp+17h]
  int v28; // [rsp+B8h] [rbp+1Fh]
  __int64 v29; // [rsp+C0h] [rbp+27h]
  unsigned int v30; // [rsp+100h] [rbp+67h] BYREF
  ARI *v31; // [rsp+118h] [rbp+7Fh] BYREF

  if ( this && a2 && (!*(_DWORD *)a2 || a3) )
  {
    v31 = 0LL;
    v6 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, this, (const unsigned __int16 *)&v31, a4);
    v8 = v6;
    if ( v6 < 0 )
    {
      if ( (v6 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v6;
      goto LABEL_17;
    }
    Handle = 0LL;
    v9 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)v31,
           (unsigned __int16 *)&v30,
           (unsigned __int16 **)&BaseAddress,
           &Handle);
    v8 = v9;
    if ( v9 < 0 )
    {
      if ( (unsigned int)(v9 + 2147024894) <= 1 )
      {
        v8 = 1168;
      }
      else if ( (v9 & 0x1FFF0000) == 0x70000 )
      {
        v8 = (unsigned __int16)v9;
      }
      goto LABEL_15;
    }
    v10 = (unsigned __int16 *)BaseAddress;
    v22 = -1;
    LOBYTE(v17[0]) = 0;
    v17[1] = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    *(_OWORD *)v20 = 0LL;
    v21 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0;
    v29 = 0LL;
    v11 = ARI::ProcessPackageGraphEntry::Attach(
            (ARI::ProcessPackageGraphEntry *)v17,
            (unsigned int *)BaseAddress,
            v31,
            0);
    v8 = v11;
    if ( v11 < 0 )
      goto LABEL_28;
    if ( v20[1] )
    {
      if ( v20[1] != (unsigned __int16 *)-16LL )
      {
        v12 = v20[1][22] + v20[1][23] + v20[1][26] + *((_DWORD *)v20[1] + 12) + 48;
        if ( *(_DWORD *)a2 < v12 )
        {
          v8 = 122;
LABEL_12:
          *(_DWORD *)a2 = v12;
          goto LABEL_13;
        }
        v30 = *(_DWORD *)a2 - 48;
        BaseAddress = &a3[1];
        v11 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
                (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v20[1] + 12),
                a3,
                &v30,
                (unsigned __int8 **)&BaseAddress);
        v8 = v11;
        if ( v11 >= 0 )
        {
          v8 = 0;
          goto LABEL_12;
        }
LABEL_28:
        if ( (v11 & 0x1FFF0000) == 0x70000 )
          v8 = (unsigned __int16)v8;
        goto LABEL_13;
      }
      v8 = 15701;
      ARI::DependencyMiniRepository::LogDMRCorrupt(
        v31,
        (const unsigned __int16 *)0x3D55,
        v30,
        (unsigned int)(-16 - (_DWORD)v10),
        0x47504544u,
        v10,
        BaseAddress);
    }
    else
    {
      ARI::DependencyMiniRepository::LogDMRSectionNotFound(v31, 0LL, v30, 0x47504544uLL, v10, v14);
      v8 = 15701;
    }
LABEL_13:
    ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(v17);
    if ( v10 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
LABEL_15:
    v7 = (char *)Handle - 1;
    if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      NtClose(Handle);
LABEL_17:
    ARI::Free(v31, v7);
    return v8;
  }
  return 87LL;
}
