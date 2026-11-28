/*
 * XREFs of ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x180368BAC
 * Callers:
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800EB884 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x180368BE0 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18009EE10 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CMountPoint **__fastcall CPathLookupEntry::`scalar deleting destructor'(CMountPoint **this)
{
  CMountPoint::Release(this[130]);
  operator delete(this);
  return this;
}
