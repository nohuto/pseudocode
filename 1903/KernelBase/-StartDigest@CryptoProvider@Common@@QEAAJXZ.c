/*
 * XREFs of ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18001BF14
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000504C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x18001BAE0 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18001D008 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18001F5A8 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800DCFB0 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x1800455C8 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::CryptoProvider::StartDigest(Common::CryptoProvider *this)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  char *v5; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-28h]
  int *v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(Common::CryptoProvider *, const wchar_t *, _QWORD, _QWORD))Common::BcryptLibrary::functions)(
         this,
         L"SHA256",
         0LL,
         0LL);
  if ( v2 < 0 )
    v3 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x53,
           (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
           (const char *)(unsigned int)v2,
           v9);
  else
    v3 = 0;
  if ( v3 < 0 )
  {
    v7 = 101LL;
    goto LABEL_12;
  }
  v10 = &v13;
  v4 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64))xmmword_18026D310)(
         *(_QWORD *)this,
         L"ObjectLength",
         &v12,
         4LL);
  if ( v4 >= 0 )
  {
    if ( v12 <= 0x2BC )
    {
      v5 = (char *)this + 64;
LABEL_7:
      LODWORD(v10) = 0;
      v4 = (*((__int64 (__fastcall **)(_QWORD, char *, char *))&xmmword_18026D310 + 1))(
             *(_QWORD *)this,
             (char *)this + 8,
             v5);
      if ( v4 >= 0 )
        return 0LL;
      v8 = 128LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v8,
               (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
               (const char *)(unsigned int)v4,
               (int)v10);
    }
    v3 = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 16), v12);
    if ( v3 >= 0 )
    {
      v5 = (char *)*((_QWORD *)this + 3);
      goto LABEL_7;
    }
    v7 = 117LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v8 = 109LL;
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v8,
           (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
           (const char *)(unsigned int)v4,
           (int)v10);
}
