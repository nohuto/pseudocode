/*
 * XREFs of ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180045104
 * Callers:
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180005D38 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000745C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180044B0C (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180044F58 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180045464 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800DD288 (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800DD4C0 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019754 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Common::CryptoProvider::`scalar deleting destructor'(_QWORD *P)
{
  P[105] = 0LL;
  *((_DWORD *)P + 208) = 0;
  if ( P[1] )
  {
    ((void (*)(void))qword_1802685C8)();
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
