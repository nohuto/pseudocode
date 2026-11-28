/*
 * XREFs of ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180055CCC
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180055344 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x1800555DC (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800557CC (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x180108970 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000A460 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x180055D60 (-Load@BcryptLibrary@Common@@SAJXZ.c)
 */

__int64 __fastcall Common::CryptoProvider::Create(struct Common::CryptoProvider **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edi
  _DWORD *v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = Common::BcryptLibrary::Load();
  v3 = 0;
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
  else
  {
    v8 = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x350, &v8);
    v5 = v8;
    if ( v8 )
    {
      *((_QWORD *)v8 + 3) = 0LL;
      v5[4] = 0;
      v5[8] = 0;
      *((_QWORD *)v5 + 6) = 0LL;
      v5[10] = 0;
      v5[14] = 0;
      *(_QWORD *)v5 = 0LL;
      *((_QWORD *)v5 + 1) = 0LL;
      *((_QWORD *)v5 + 105) = 0LL;
      v5[208] = 0;
    }
    else
    {
      v5 = 0LL;
    }
    if ( v5 )
    {
      *a1 = (struct Common::CryptoProvider *)v5;
    }
    else
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (__int64)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
        (const char *)0x8007000ELL);
    }
    return v3;
  }
}
