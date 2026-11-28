/*
 * XREFs of ??_GCFSIconOverlayManager@@AAEPAXI@Z @ 0x69ADD607
 * Callers:
 *     ?Release@CFSIconOverlayManager@@UAGKXZ @ 0x69901AD0 (-Release@CFSIconOverlayManager@@UAGKXZ.c)
 * Callees:
 *     _DSA_DestroyCallback@12 @ 0x699497C0 (_DSA_DestroyCallback@12.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

HDSA *__thiscall CFSIconOverlayManager::`scalar deleting destructor'(HDSA *this, unsigned int a2)
{
  *this = (HDSA)&CFSIconOverlayManager::`vftable';
  if ( this[2] )
  {
    DSA_DestroyCallback(this[2], (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0);
    this[2] = 0;
  }
  operator delete(this);
  return this;
}
