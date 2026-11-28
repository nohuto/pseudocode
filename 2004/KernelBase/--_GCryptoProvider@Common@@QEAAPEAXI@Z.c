/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18003D110
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000CB6C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18003D010 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18003FA64 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800E60F0 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Common::CryptoProvider::`scalar deleting destructor'(_QWORD *P)
{
  P[105] = 0LL;
  *((_DWORD *)P + 208) = 0;
  if ( P[1] )
  {
    ((void (*)(void))qword_18028D3C8)();
    P[1] = 0LL;
  }
  if ( *P )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))*(&Common::BcryptLibrary::functions + 1))(*P, 0LL);
    *P = 0LL;
  }
  Common::GlobalHeap::Free((PVOID)P[6]);
  Common::GlobalHeap::Free((PVOID)P[3]);
  Common::GlobalHeap::Free(P);
  return P;
}
