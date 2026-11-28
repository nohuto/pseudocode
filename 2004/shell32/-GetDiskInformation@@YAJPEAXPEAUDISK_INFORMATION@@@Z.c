/*
 * XREFs of ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x18039D560
 * Callers:
 *     ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x1803522B0 (-SHIsVirtualDevice@@YAHPEAX@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1803526DC (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x18039EB68 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800B77A8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18039DB80 (-GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z @ 0x18039DD1C (-GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x18039EC78 (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetDiskInformation(void *a1, struct DISK_INFORMATION *a2)
{
  signed int VhdFileName; // edi
  _STORAGE_DEPENDENCY_INFO *p_StorageDependencyInfo; // r15
  signed int StorageDependencyInformation; // eax
  void *v7; // rcx
  struct _STORAGE_DEPENDENCY_INFO *v8; // rbx
  signed int v9; // eax
  const unsigned __int16 *ExtensionW; // rax
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  ULONG StorageDependencyInfoSize; // [rsp+34h] [rbp-CCh] BYREF
  PSTORAGE_DEPENDENCY_INFO v14; // [rsp+38h] [rbp-C8h] BYREF
  _STORAGE_DEPENDENCY_INFO StorageDependencyInfo; // [rsp+40h] [rbp-C0h] BYREF

  VhdFileName = 0;
  *(_OWORD *)a2->Length = 0LL;
  *(_OWORD *)a2->LastSessionLeadIn = 0LL;
  *(_QWORD *)&a2->Reserved4 = 0LL;
  StorageDependencyInfoSize = 0;
  p_StorageDependencyInfo = &StorageDependencyInfo;
  StorageDependencyInfo.Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
  StorageDependencyInformation = GetStorageDependencyInformation(
                                   a1,
                                   GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
                                   0x1000u,
                                   &StorageDependencyInfo,
                                   &StorageDependencyInfoSize);
  if ( StorageDependencyInformation == 1 || StorageDependencyInformation == -1069940715 )
  {
    a2->Length[0] = 0;
    return (unsigned int)VhdFileName;
  }
  v8 = 0LL;
  v14 = 0LL;
  if ( !StorageDependencyInformation )
    goto LABEL_14;
  if ( StorageDependencyInformation == 122 )
  {
    VhdFileName = CTLocalAllocPolicy::Alloc(v7, 64, StorageDependencyInfoSize, (void **)&v14);
    v8 = v14;
    if ( VhdFileName < 0 )
      goto LABEL_17;
    v14->Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
    v9 = GetStorageDependencyInformation(
           a1,
           GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
           StorageDependencyInfoSize,
           v8,
           &StorageDependencyInfoSize);
    VhdFileName = v9;
    if ( v9 > 0 )
      VhdFileName = (unsigned __int16)v9 | 0x80070000;
    if ( VhdFileName < 0 )
      goto LABEL_17;
    p_StorageDependencyInfo = v8;
  }
  else
  {
    VhdFileName = StorageDependencyInformation > 0
                ? (unsigned __int16)StorageDependencyInformation | 0x80070000
                : StorageDependencyInformation;
  }
  if ( VhdFileName >= 0 )
  {
LABEL_14:
    a2->Length[0] = 1;
    CoTaskMemFree(*(LPVOID *)&a2->DiskType);
    VhdFileName = GetVhdFileName(
                    (const struct _STORAGE_DEPENDENCY_INFO_TYPE_2 *)p_StorageDependencyInfo->Version1Entries,
                    (unsigned __int16 **)&a2->DiskType);
    if ( VhdFileName >= 0 )
    {
      v12 = 0;
      ExtensionW = PathFindExtensionW(*(LPCWSTR *)&a2->DiskType);
      VhdFileName = GetTypeFromExtension(ExtensionW, (enum DISC_IMAGE_TYPE_FLAGS *)&v12);
      if ( VhdFileName >= 0 )
        VhdFileName = _GetStorageTypeForOpenVirtualDisk(v12, a2->LastSessionLeadIn);
    }
  }
LABEL_17:
  CTContainer_PolicyLocalMem::DestroyMem(v8);
  return (unsigned int)VhdFileName;
}
