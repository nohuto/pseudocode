/*
 * XREFs of ?_GetStorageTypeForOpenVirtualDisk@@YAJW4DISC_IMAGE_TYPE_FLAGS@@PEAU_VIRTUAL_STORAGE_TYPE@@@Z @ 0x18036B710
 * Callers:
 *     ?Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z @ 0x180369B90 (-Eject@CElevatableDiscImageMount@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180369E40 (-EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x18036A140 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x18036AAD4 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetStorageTypeForOpenVirtualDisk(int a1, __int64 a2)
{
  GUID v2; // xmm0
  int v3; // eax

  if ( a1 == 2 )
  {
    v2 = VIRTUAL_STORAGE_TYPE_VENDOR_MICROSOFT;
    v3 = 1;
  }
  else
  {
    v2 = VIRTUAL_STORAGE_TYPE_VENDOR_UNKNOWN;
    v3 = 0;
  }
  *(GUID *)(a2 + 4) = v2;
  *(_DWORD *)a2 = v3;
  return 0LL;
}
