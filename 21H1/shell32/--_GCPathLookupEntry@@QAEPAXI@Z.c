/*
 * XREFs of ??_GCPathLookupEntry@@QAEPAXI@Z @ 0x698F9C09
 * Callers:
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z @ 0x698FBE03 (-RemovePathLookupEntry@CDriveLetterCache@@QAEXPAVCMountPoint@@@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QAEJPBG0PAVCMountPoint@@@Z @ 0x69B92EF9 (-AddPathLookupEntry@CDriveLetterCache@@QAEJPBG0PAVCMountPoint@@@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMountPoint **__thiscall CPathLookupEntry::`scalar deleting destructor'(CMountPoint **this, unsigned int a2)
{
  CMountPoint::Release(this[260]);
  operator delete(this, (const struct std::nothrow_t *)0x418);
  return this;
}
