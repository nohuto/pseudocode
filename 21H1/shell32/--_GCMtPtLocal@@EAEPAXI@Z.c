/*
 * XREFs of ??_GCMtPtLocal@@EAEPAXI@Z @ 0x69977140
 * Callers:
 *     ?Release@CMountPoint@@QAEKXZ @ 0x699365CD (-Release@CMountPoint@@QAEKXZ.c)
 * Callees:
 *     ?Release@CVolume@@QAEKXZ @ 0x6996DFD3 (-Release@CVolume@@QAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMtPtLocal *__thiscall CMtPtLocal::`scalar deleting destructor'(CMtPtLocal *this, char a2)
{
  CVolume *v3; // ecx
  int v4; // eax

  v3 = (CVolume *)*((_DWORD *)this + 139);
  *(_DWORD *)this = &CMtPtLocal::`vftable';
  if ( v3 )
    CVolume::Release(v3);
  v4 = Global_WindowsStorage_Untyped_MountPoint();
  --*(_DWORD *)(v4 + 896);
  *(_DWORD *)this = &CMountPoint::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x240);
  return this;
}
