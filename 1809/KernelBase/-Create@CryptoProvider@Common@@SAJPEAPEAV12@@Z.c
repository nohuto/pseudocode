/*
 * XREFs of ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180045464
 * Callers:
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x180005D38 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000745C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180044B0C (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180044F58 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800DD288 (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800DD4C0 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019A30 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180045104 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180045504 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::CryptoProvider::Create(struct Common::CryptoProvider **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _DWORD *v4; // rax
  unsigned int v5; // edi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = Common::BcryptLibrary::Load();
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
      (const char *)(unsigned int)v2,
      v7);
    return v3;
  }
  else
  {
    v9 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x350, &v9);
    v4 = v9;
    if ( v9 )
    {
      *((_QWORD *)v9 + 3) = 0LL;
      v4[4] = 0;
      v4[8] = 0;
      *((_QWORD *)v4 + 6) = 0LL;
      v4[10] = 0;
      v4[14] = 0;
      *(_QWORD *)v4 = 0LL;
      *((_QWORD *)v4 + 1) = 0LL;
      *((_QWORD *)v4 + 105) = 0LL;
      v4[208] = 0;
    }
    if ( v4 )
    {
      *a1 = (struct Common::CryptoProvider *)v4;
      return 0;
    }
    else
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40,
        (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
        (const char *)0x8007000ELL,
        v7);
    }
    return v5;
  }
}
