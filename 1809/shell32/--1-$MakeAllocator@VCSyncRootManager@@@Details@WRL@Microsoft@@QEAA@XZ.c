/*
 * XREFs of ??1?$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801FDED8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800421B0 (-CreateInstance@-$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18005B740 (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x180060600 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void __fastcall Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    CZeroInitNew::operator delete(v1);
}
