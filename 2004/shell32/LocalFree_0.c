/*
 * XREFs of LocalFree_0 @ 0x180112E1B
 * Callers:
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180563914 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180563B1C (-SHFindConnectedUserBySid@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180564940 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180564F70 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
