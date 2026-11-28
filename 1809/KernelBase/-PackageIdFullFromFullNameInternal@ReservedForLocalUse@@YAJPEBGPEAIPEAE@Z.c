/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075764
 * Callers:
 *     PackageIdFromFullName @ 0x180071700 (PackageIdFromFullName.c)
 *     GetPackageId @ 0x1800756D0 (GetPackageId.c)
 * Callees:
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18000B70C (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800173C8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18001A38C (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z @ 0x18001F5E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGH@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180043760 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x1800437B8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800DFFB4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x1800E1A44 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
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
  unsigned int v12; // r15d
  unsigned __int16 *v14; // [rsp+28h] [rbp-51h]
  PVOID BaseAddress; // [rsp+30h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-41h] BYREF
  ARI *v17[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v18; // [rsp+50h] [rbp-29h]
  __int128 v19; // [rsp+60h] [rbp-19h]
  unsigned __int16 *v20[2]; // [rsp+70h] [rbp-9h]
  __int64 v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]
  __int64 v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+98h] [rbp+1Fh]
  __int128 v26; // [rsp+A0h] [rbp+27h]
  unsigned int v27; // [rsp+E0h] [rbp+67h] BYREF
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
      goto LABEL_17;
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
      goto LABEL_15;
    }
    v10 = (unsigned __int16 *)BaseAddress;
    v17[1] = 0LL;
    v21 = 0LL;
    v22 = -1;
    v23 = 0;
    v24 = 0LL;
    v25 = 0;
    LOBYTE(v17[0]) = 0;
    v18 = 0LL;
    v19 = 0LL;
    *(_OWORD *)v20 = 0LL;
    v26 = 0LL;
    v11 = ARI::ProcessPackageGraphEntry::Attach(
            (ARI::ProcessPackageGraphEntry *)v17,
            (unsigned int *)BaseAddress,
            v28,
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
        v27 = *(_DWORD *)a2 - 48;
        BaseAddress = &a3[1];
        v11 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
                (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v20[1] + 12),
                a3,
                &v27,
                (PWSTR *)&BaseAddress);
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
        v28,
        (const unsigned __int16 *)0x3D55,
        v27,
        (unsigned int)(-16 - (_DWORD)v10),
        0x47504544u,
        v10,
        BaseAddress);
    }
    else
    {
      ARI::DependencyMiniRepository::LogDMRSectionNotFound(v28, 0LL, v27, 0x47504544uLL, v10, v14);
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
    ARI::Free(v28, v7);
    return v8;
  }
  return 87LL;
}
