/*
 * XREFs of ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0007888
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001DDB4 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001E038 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C00092D0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 */

__int64 __fastcall PM_DRIVE::Initialize(PM_DRIVE *this, struct _DEVICE_EXTENSION *a2)
{
  *((_QWORD *)this + 64) = a2;
  return SC_DISK::Initialize(this);
}
