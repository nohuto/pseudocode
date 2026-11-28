/*
 * XREFs of ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180008314
 * Callers:
 *     GetPackageId @ 0x180008280 (GetPackageId.c)
 *     PackageIdFromFullName @ 0x180079D60 (PackageIdFromFullName.c)
 * Callees:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000A534 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18000B408 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180013274 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180013464 (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800134A8 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180013CA4 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x180013E9C (-Free@ARI@@YAXPEAX@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180109AB0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z @ 0x18010CD34 (-LogDMRSectionNotFound@DependencyMiniRepository@ARI@@YAXPEBGJ_KIPEBX@Z.c)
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
  int v9; // eax
  unsigned __int16 *v10; // r14
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r15d
  unsigned __int16 *v15; // [rsp+20h] [rbp-99h]
  unsigned __int16 *v16; // [rsp+28h] [rbp-91h]
  PVOID BaseAddress; // [rsp+30h] [rbp-89h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v19[88]; // [rsp+40h] [rbp-79h] BYREF
  __int64 v20; // [rsp+98h] [rbp-21h]
  unsigned int v21; // [rsp+120h] [rbp+67h] BYREF
  ARI *v22; // [rsp+138h] [rbp+7Fh] BYREF

  if ( this && a2 && (!*(_DWORD *)a2 || a3) )
  {
    v22 = 0LL;
    v6 = ARI::DependencyMiniRepository::BuildFilenameForPackage(0LL, this, (const unsigned __int16 *)&v22, a4);
    v8 = v6;
    if ( v6 < 0 )
    {
      if ( (v6 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v6;
      goto LABEL_17;
    }
    Handle = 0LL;
    v9 = ARI::DependencyMiniRepository::Open(
           v22,
           (const unsigned __int16 *)&v21,
           (unsigned __int64 *)&BaseAddress,
           &Handle,
           (void **)v15);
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
    ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v19);
    v10 = (unsigned __int16 *)BaseAddress;
    v11 = ARI::ProcessPackageGraphEntry::Attach(v19, BaseAddress, v22, 0LL);
    v8 = v11;
    if ( v11 < 0 )
      goto LABEL_28;
    if ( v20 )
    {
      if ( v20 != -16 )
      {
        v13 = *(unsigned __int16 *)(v20 + 44)
            + *(unsigned __int16 *)(v20 + 46)
            + *(unsigned __int16 *)(v20 + 52)
            + *(_DWORD *)(v20 + 48)
            + 48;
        if ( *(_DWORD *)a2 < v13 )
        {
          v8 = 122;
LABEL_12:
          *(_DWORD *)a2 = v13;
          goto LABEL_13;
        }
        v21 = *(_DWORD *)a2 - 48;
        BaseAddress = &a3[1];
        v11 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
                (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v20 + 24),
                a3,
                &v21,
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
        v22,
        (const unsigned __int16 *)0x3D55,
        v21,
        (unsigned int)(-16 - (_DWORD)v10),
        0x47504544u,
        v10,
        BaseAddress);
    }
    else
    {
      ARI::DependencyMiniRepository::LogDMRSectionNotFound(v22, v12, v21, 0x47504544uLL, v10, v16);
      v8 = 15701;
    }
LABEL_13:
    ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry((ARI::ProcessPackageGraphEntry *)v19);
    if ( v10 )
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
LABEL_15:
    v7 = (char *)Handle - 1;
    if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      NtClose(Handle);
LABEL_17:
    ARI::Free(v22, v7);
    return v8;
  }
  return 87LL;
}
