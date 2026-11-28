/*
 * XREFs of ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x18036318C
 * Callers:
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800F431C (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1803631B8 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 */

CMountPoint **__fastcall CPathLookupEntry::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(this[130]);
  CZeroInitNew::operator delete(this);
  return this;
}
