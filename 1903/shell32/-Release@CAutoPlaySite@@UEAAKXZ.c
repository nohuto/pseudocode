/*
 * XREFs of ?Release@CAutoPlaySite@@UEAAKXZ @ 0x180317A10
 * Callers:
 *     ?Release@CAutoPlaySite@@W7EAAKXZ @ 0x18011E840 (-Release@CAutoPlaySite@@W7EAAKXZ.c)
 *     CAutoPlaySite_CreateInstance @ 0x18031B540 (CAutoPlaySite_CreateInstance.c)
 * Callees:
 *     ??_GCAutoPlaySite@@MEAAPEAXI@Z @ 0x1803139B0 (--_GCAutoPlaySite@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CAutoPlaySite::Release(CAutoPlaySite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CAutoPlaySite::`scalar deleting destructor'(this, 1);
  return v1;
}
