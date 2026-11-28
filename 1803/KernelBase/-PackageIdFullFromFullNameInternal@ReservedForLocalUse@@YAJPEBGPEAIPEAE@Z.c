/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CE2EC
 * Callers:
 *     PackageIdFromFullName @ 0x180063080 (PackageIdFromFullName.c)
 *     GetPackageId @ 0x1800CF610 (GetPackageId.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180024130 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180025E0C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180025FE8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180026588 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x180026E04 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800272B8 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CC454 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800CE278 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::PackageIdFullFromFullNameInternal(
        ReservedForLocalUse *this,
        unsigned __int16 *a2,
        struct PACKAGE_ID *a3,
        unsigned __int16 **a4)
{
  signed int v6; // eax
  char *v7; // rdx
  unsigned int v8; // edi
  signed int v9; // eax
  unsigned __int16 *v10; // r14
  int v11; // eax
  unsigned __int16 *v12; // rdx
  unsigned int v13; // r15d
  PVOID BaseAddress; // [rsp+30h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-41h] BYREF
  ARI *v17[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v18; // [rsp+50h] [rbp-29h]
  __int128 v19; // [rsp+60h] [rbp-19h]
  __int128 v20; // [rsp+70h] [rbp-9h]
  int v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+84h] [rbp+Bh]
  __int64 v23; // [rsp+88h] [rbp+Fh]
  int v24; // [rsp+90h] [rbp+17h]
  __int64 v25; // [rsp+98h] [rbp+1Fh]
  __int64 v26; // [rsp+A0h] [rbp+27h]
  const unsigned __int16 *v27; // [rsp+E0h] [rbp+67h] BYREF
  ARI *v28; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( this && a2 && (!*(_DWORD *)a2 || a3) )
  {
    v28 = 0LL;
    v6 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, this, (const unsigned __int16 *)&v28, a4);
    v8 = v6;
    if ( v6 < 0 )
    {
      if ( (v6 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v6;
LABEL_29:
      ARI::Free(v28, v7);
      return v8;
    }
    Handle = 0LL;
    v9 = ARI::DependencyMiniRepository::Open(
           (WCHAR *)v28,
           (unsigned __int16 *)&v27,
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
LABEL_27:
      v7 = (char *)Handle - 1;
      if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        NtClose(Handle);
      goto LABEL_29;
    }
    v10 = (unsigned __int16 *)BaseAddress;
    v17[1] = 0LL;
    v21 = -1;
    v22 = 0;
    v23 = 0LL;
    v24 = 0;
    v25 = 0LL;
    v26 = 0LL;
    LOBYTE(v17[0]) = 0;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v11 = ARI::ProcessPackageGraphEntry::Attach((ARI::ProcessPackageGraphEntry *)v17, (int *)BaseAddress, v28, 0);
    v8 = v11;
    if ( v11 >= 0 )
    {
      if ( !(_QWORD)v20 )
      {
        ARI::DependencyMiniRepository::LogDMRSectionNotFound((const wchar_t *)v28, v12, v27, 0x47504544u, v10);
        v8 = 15701;
        goto LABEL_25;
      }
      if ( (_QWORD)v20 == -16LL )
      {
        v8 = 15701;
        ARI::DependencyMiniRepository::LogDMRCorrupt(
          v28,
          (const unsigned __int16 *)0x3D55,
          v27,
          -16 - (_DWORD)v10,
          0x47504544u,
          v10);
        goto LABEL_25;
      }
      v13 = *(unsigned __int16 *)(v20 + 44)
          + *(unsigned __int16 *)(v20 + 46)
          + *(unsigned __int16 *)(v20 + 52)
          + *(_DWORD *)(v20 + 48)
          + 48;
      if ( *(_DWORD *)a2 < v13 )
      {
        v8 = 122;
LABEL_24:
        *(_DWORD *)a2 = v13;
LABEL_25:
        ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(v17, v12);
        if ( v10 )
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
        goto LABEL_27;
      }
      LODWORD(v27) = *(_DWORD *)a2 - 48;
      BaseAddress = &a3[1];
      v11 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
              (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v20 + 24),
              a3,
              (unsigned int *)&v27,
              (PWSTR *)&BaseAddress);
      v8 = v11;
      if ( v11 >= 0 )
      {
        v8 = 0;
        goto LABEL_24;
      }
    }
    if ( (v11 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v8;
    goto LABEL_25;
  }
  return 87LL;
}
