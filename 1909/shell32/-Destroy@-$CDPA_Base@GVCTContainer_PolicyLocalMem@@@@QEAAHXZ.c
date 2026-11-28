/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180082250
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180082D44 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ??_GCPublishedItemEnumerator@@AEAAPEAXI@Z @ 0x18030D86C (--_GCPublishedItemEnumerator@@AEAAPEAXI@Z.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x180332A58 (--1COtherUserEnumerator@@MEAA@XZ.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18035C65C (-FindFirstUsersFilesDescriptionForUser@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CHomeGroupUserShareEnumerator@@MEAA@XZ @ 0x18048234C (--1CHomeGroupUserShareEnumerator@@MEAA@XZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6BA0 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C6E50 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
