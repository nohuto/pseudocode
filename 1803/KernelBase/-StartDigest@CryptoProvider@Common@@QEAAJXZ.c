/*
 * XREFs of ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18004308C
 * Callers:
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18000445C (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z @ 0x180042E24 (-HashAndBase64EncodePackageFullName@Common@@YAJPEBGPEAGK@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18004356C (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z @ 0x1800C86F4 (-HashThePackageFamilyName@ReservedForLocalUse@@YAJPEBGPEAU_GUID@@@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800C8920 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800D0D28 (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18004080C (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Common::CryptoProvider::StartDigest(Common::CryptoProvider *this)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  char *v5; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(Common::CryptoProvider *, const wchar_t *, _QWORD, _QWORD))Common::BcryptLibrary::functions)(
         this,
         L"SHA256",
         0LL,
         0LL);
  if ( v2 < 0 )
    v3 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x53,
           (__int64)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
           (const char *)(unsigned int)v2);
  else
    v3 = 0;
  if ( v3 < 0 )
  {
    v7 = 101LL;
    goto LABEL_12;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64, int *, _DWORD))xmmword_18023F638)(
         *(_QWORD *)this,
         L"ObjectLength",
         &v10,
         4LL,
         &v11,
         0);
  if ( v4 >= 0 )
  {
    if ( v10 <= 0x2BC )
    {
      v5 = (char *)this + 64;
LABEL_7:
      v4 = (*((__int64 (__fastcall **)(_QWORD, char *, char *))&xmmword_18023F638 + 1))(
             *(_QWORD *)this,
             (char *)this + 8,
             v5);
      if ( v4 >= 0 )
        return 0LL;
      v8 = 128LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v8,
               (__int64)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
               (const char *)(unsigned int)v4);
    }
    v3 = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 16), v10);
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
           (__int64)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
           (const char *)(unsigned int)v4);
}
