/*
 * XREFs of ?Initialize@PM_DRIVE@@QEAAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00059F0
 * Callers:
 *     PmDeleteSpacesMetadata @ 0x1C001D918 (PmDeleteSpacesMetadata.c)
 *     PmCreateSpacesMetadata @ 0x1C001DAFC (PmCreateSpacesMetadata.c)
 * Callees:
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C00091E0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ @ 0x1C0009394 (-InitializePartitionCache@SC_DISK@@QEAAJXZ.c)
 */

__int64 __fastcall PM_DRIVE::Initialize(PM_DRIVE *this, struct _DEVICE_EXTENSION *a2)
{
  __int64 result; // rax

  *((_QWORD *)this + 65) = a2;
  result = SC_DISK::Initialize(this);
  if ( (int)result >= 0 )
    return SC_DISK::InitializePartitionCache(this);
  return result;
}
