/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18001BC8C
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000504C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18001BAE0 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18001D008 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18001F5A8 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800DCFB0 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Common::CryptoProvider::`scalar deleting destructor'(_QWORD *P)
{
  P[105] = 0LL;
  *((_DWORD *)P + 208) = 0;
  if ( P[1] )
  {
    ((void (*)(void))qword_18026D330)();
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
