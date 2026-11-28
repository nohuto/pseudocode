/*
 * XREFs of ??1CDiscretionaryShareHelper@@QAE@XZ @ 0x69971ED6
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 *     ??0CPublishedItemEnumerator@@QAE@PAUHWND__@@KPAVCPublishedItemsFolder@@@Z @ 0x69B48792 (--0CPublishedItemEnumerator@@QAE@PAUHWND__@@KPAVCPublishedItemsFolder@@@Z.c)
 *     ?FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69B89942 (-FindFirstUsersFilesDescriptionForUser@@YGJPBG0ABU_GUID@@PAPAX@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CDiscretionaryShareHelper::~CDiscretionaryShareHelper(CDiscretionaryShareHelper *this)
{
  if ( *(_DWORD *)this )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(this);
}
