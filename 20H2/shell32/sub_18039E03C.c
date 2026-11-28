/*
 * XREFs of sub_18039E03C @ 0x18039E03C
 * Callers:
 *     SHELL32_SHIsVirtualDevice_0 @ 0x180352CC0 (SHELL32_SHIsVirtualDevice_0.c)
 *     sub_1803530EC @ 0x1803530EC (sub_1803530EC.c)
 *     sub_18039F598 @ 0x18039F598 (sub_18039F598.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_18039E660 @ 0x18039E660 (sub_18039E660.c)
 *     sub_18039E7FC @ 0x18039E7FC (sub_18039E7FC.c)
 *     sub_18039F6A8 @ 0x18039F6A8 (sub_18039F6A8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18039E03C(void *a1, __int64 a2)
{
  signed int v4; // edi
  struct _STORAGE_DEPENDENCY_INFO *p_StorageDependencyInfo; // r15
  signed int StorageDependencyInformation; // eax
  __int64 v7; // rcx
  struct _STORAGE_DEPENDENCY_INFO *v8; // rbx
  signed int v9; // eax
  LPWSTR ExtensionW; // rax
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  ULONG StorageDependencyInfoSize; // [rsp+34h] [rbp-CCh] BYREF
  PSTORAGE_DEPENDENCY_INFO v14; // [rsp+38h] [rbp-C8h] BYREF
  struct _STORAGE_DEPENDENCY_INFO StorageDependencyInfo; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 0;
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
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
    *(_BYTE *)a2 = 0;
    return (unsigned int)v4;
  }
  v8 = 0LL;
  v14 = 0LL;
  if ( !StorageDependencyInformation )
    goto LABEL_14;
  if ( StorageDependencyInformation == 122 )
  {
    v4 = sub_1800A6D5C(v7, 64, StorageDependencyInfoSize, &v14);
    v8 = v14;
    if ( v4 < 0 )
      goto LABEL_17;
    v14->Version = STORAGE_DEPENDENCY_INFO_VERSION_2;
    v9 = GetStorageDependencyInformation(
           a1,
           GET_STORAGE_DEPENDENCY_FLAG_HOST_VOLUMES,
           StorageDependencyInfoSize,
           v8,
           &StorageDependencyInfoSize);
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
    if ( v4 < 0 )
      goto LABEL_17;
    p_StorageDependencyInfo = v8;
  }
  else
  {
    v4 = StorageDependencyInformation > 0
       ? (unsigned __int16)StorageDependencyInformation | 0x80070000
       : StorageDependencyInformation;
  }
  if ( v4 >= 0 )
  {
LABEL_14:
    *(_BYTE *)a2 = 1;
    CoTaskMemFree(*(LPVOID *)(a2 + 8));
    v4 = sub_18039E7FC(p_StorageDependencyInfo->Version1Entries, a2 + 8);
    if ( v4 >= 0 )
    {
      v12 = 0;
      ExtensionW = PathFindExtensionW(*(LPCWSTR *)(a2 + 8));
      v4 = sub_18039E660(ExtensionW, &v12);
      if ( v4 >= 0 )
        v4 = sub_18039F6A8(v12, a2 + 16);
    }
  }
LABEL_17:
  sub_1800C2228(v8);
  return (unsigned int)v4;
}
