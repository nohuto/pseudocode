/*
 * XREFs of ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x18036A140
 * Callers:
 *     ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x18031F1FC (-SHIsVirtualDevice@@YAHPEAX@Z.c)
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x18031F61C (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x18036B620 (-_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030E9C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18004D9C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 *     ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18036A70C (-GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z @ 0x18036A87C (-GetVhdFileName@@YAJPEBU_STORAGE_DEPENDENCY_INFO_TYPE_2@@PEAPEAG@Z.c)
 *     ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x18036B710 (-_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z.c)
 */

__int64 __fastcall GetDiskInformation(void *a1, struct DISK_INFORMATION *a2)
{
  signed int VhdFileName; // edi
  _STORAGE_DEPENDENCY_INFO *p_StorageDependencyInfo; // r15
  signed int StorageDependencyInformation; // eax
  void *v7; // rcx
  struct _STORAGE_DEPENDENCY_INFO *v8; // rbx
  int v9; // eax
  signed int v10; // eax
  const WCHAR *v11; // rcx
  const unsigned __int16 *ExtensionW; // rax
  ULONG StorageDependencyInfoSize; // [rsp+30h] [rbp-D0h] BYREF
  PSTORAGE_DEPENDENCY_INFO v15; // [rsp+38h] [rbp-C8h] BYREF
  _STORAGE_DEPENDENCY_INFO StorageDependencyInfo; // [rsp+40h] [rbp-C0h] BYREF

  VhdFileName = 0;
  memset_0(a2, 0, 0x28uLL);
  StorageDependencyInfoSize = 0;
  StorageDependencyInfo.Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
  p_StorageDependencyInfo = &StorageDependencyInfo;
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
  v15 = 0LL;
  if ( !StorageDependencyInformation )
    goto LABEL_14;
  if ( StorageDependencyInformation == 122 )
  {
    v9 = CTLocalAllocPolicy::Alloc(v7, 64, StorageDependencyInfoSize, (void **)&v15);
    v8 = v15;
    VhdFileName = v9;
    if ( v9 < 0 )
      goto LABEL_17;
    v15->Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
    v10 = GetStorageDependencyInformation(
            a1,
            GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
            StorageDependencyInfoSize,
            v8,
            &StorageDependencyInfoSize);
    VhdFileName = v10;
    if ( v10 > 0 )
      VhdFileName = (unsigned __int16)v10 | 0x80070000;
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
      v11 = *(const WCHAR **)&a2->DiskType;
      LODWORD(v15) = 0;
      ExtensionW = PathFindExtensionW(v11);
      VhdFileName = GetTypeFromExtension(ExtensionW, (enum DISC_IMAGE_TYPE_FLAGS *)&v15);
      if ( VhdFileName >= 0 )
        VhdFileName = _GetStorageTypeForOpenVirtualDisk((unsigned int)v15, a2->LastSessionLeadIn);
    }
  }
LABEL_17:
  CTContainer_PolicyLocalMem::DestroyMem(v8);
  return (unsigned int)VhdFileName;
}
