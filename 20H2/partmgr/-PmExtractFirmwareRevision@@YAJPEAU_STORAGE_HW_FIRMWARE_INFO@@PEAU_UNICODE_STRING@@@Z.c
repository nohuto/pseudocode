/*
 * XREFs of ?PmExtractFirmwareRevision@@YAJPEAU_STORAGE_HW_FIRMWARE_INFO@@PEAU_UNICODE_STRING@@@Z @ 0x1C002335C
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0009040 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z @ 0x1C0023454 (-PmAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z.c)
 */

__int64 __fastcall PmExtractFirmwareRevision(struct _STORAGE_HW_FIRMWARE_INFO *a1, struct _UNICODE_STRING *a2)
{
  __int64 result; // rax
  unsigned int v3; // r8d
  __int64 v4; // r9

  result = 0LL;
  v3 = 0;
  if ( a1->SlotCount )
  {
    while ( 1 )
    {
      v4 = v3;
      if ( a1->Slot[v4].SlotNumber == a1->ActiveSlot )
        break;
      if ( ++v3 >= a1->SlotCount )
        return result;
    }
    return PmAnsiToUnicodeString((PCSZ)a1->Slot[v4].Revision, a2);
  }
  return result;
}
