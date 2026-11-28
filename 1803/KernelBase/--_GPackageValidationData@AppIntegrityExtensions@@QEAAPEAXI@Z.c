/*
 * XREFs of ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x1800D83E0
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800439A0 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800DAF00 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180023E34 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall AppIntegrityExtensions::PackageValidationData::`scalar deleting destructor'(_QWORD *P)
{
  PVOID *v1; // rdi

  v1 = (PVOID *)P[6];
  if ( v1 )
  {
    Common::GlobalHeap::Free(*v1);
    Common::GlobalHeap::Free(v1);
  }
  Common::GlobalHeap::Free(P);
  return P;
}
