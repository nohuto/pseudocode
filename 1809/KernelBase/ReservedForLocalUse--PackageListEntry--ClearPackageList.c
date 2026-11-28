/*
 * XREFs of ReservedForLocalUse::PackageListEntry::ClearPackageList @ 0x180083360
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAIPEAPEAVZuneMusicRepairer@@@Z @ 0x1800091CC (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800448D4 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800ED310 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ReservedForLocalUse::PackageListEntry::PopPackageEntry @ 0x1800ED144 (ReservedForLocalUse--PackageListEntry--PopPackageEntry.c)
 */

void __fastcall ReservedForLocalUse::PackageListEntry::ClearPackageList(_QWORD *a1)
{
  PVOID *v1; // rdi
  __int64 v2; // rbx

  if ( *a1 )
  {
    v1 = (PVOID *)((__int64 (*)(void))ReservedForLocalUse::PackageListEntry::PopPackageEntry)();
    if ( v1 )
    {
      do
      {
        if ( *v1 )
          Common::GlobalHeap::Free(*v1);
        v2 = ReservedForLocalUse::PackageListEntry::PopPackageEntry(v1 + 1);
        Common::GlobalHeap::Free(v1);
        v1 = (PVOID *)v2;
      }
      while ( v2 );
    }
  }
}
