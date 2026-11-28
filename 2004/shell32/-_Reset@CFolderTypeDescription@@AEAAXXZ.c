/*
 * XREFs of ?_Reset@CFolderTypeDescription@@AEAAXXZ @ 0x18020CA5C
 * Callers:
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800A6A50 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C03A0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ @ 0x18020BA70 (-InvalidateCachedState@CFolderTypeDescription@@UEAAJXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180099E10 (DSA_DestroyCallback.c)
 */

void __fastcall CFolderTypeDescription::_Reset(RTL_SRWLOCK *this)
{
  struct _DSA *Ptr; // rcx
  PVOID v3; // rcx
  PVOID v4; // rcx
  PVOID v5; // rcx

  AcquireSRWLockExclusive(this + 3);
  LOWORD(this[12].Ptr) = 0;
  Ptr = (struct _DSA *)this[148].Ptr;
  if ( Ptr )
  {
    g_pfn_DSA_DestroyCallback(Ptr, (PFNDAENUMCALLBACK)DSA_ClearTopViewEntry, 0LL);
    this[148].Ptr = 0LL;
  }
  CoTaskMemFree(this[143].Ptr);
  v3 = this[144].Ptr;
  this[143].Ptr = 0LL;
  CoTaskMemFree(v3);
  v4 = this[145].Ptr;
  this[144].Ptr = 0LL;
  CoTaskMemFree(v4);
  v5 = this[9].Ptr;
  this[145].Ptr = 0LL;
  CoTaskMemFree(v5);
  this[9].Ptr = 0LL;
  LODWORD(this[8].Ptr) = 0;
  LOBYTE(this[149].Ptr) = 0;
  ReleaseSRWLockExclusive(this + 3);
}
