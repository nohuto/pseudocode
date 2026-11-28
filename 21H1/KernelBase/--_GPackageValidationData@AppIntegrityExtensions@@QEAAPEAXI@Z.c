/*
 * XREFs of ??_GPackageValidationData@AppIntegrityExtensions@@QEAAPEAXI@Z @ 0x1800F2C0C
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005D174 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800F5320 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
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
