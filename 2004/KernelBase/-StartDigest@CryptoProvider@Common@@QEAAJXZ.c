/*
 * XREFs of ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18003D280
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000CB6C (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x18003D010 (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x18003FA64 (-FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x1800E60F0 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetLength@ByteBuffer@Common@@QEAAJK@Z @ 0x18003B4F0 (-SetLength@ByteBuffer@Common@@QEAAJK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E6380 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::CryptoProvider::StartDigest(Common::CryptoProvider *this)
{
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  char *v5; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  int *v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(Common::CryptoProvider *, const wchar_t *, _QWORD, _QWORD))Common::BcryptLibrary::functions)(
         this,
         L"SHA256",
         0LL,
         0LL);
  if ( v2 < 0 )
    v3 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x4F,
           (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
           (const char *)(unsigned int)v2,
           (int)v9);
  else
    v3 = 0;
  if ( v3 < 0 )
  {
    v7 = 97LL;
    goto LABEL_12;
  }
  v9 = &v12;
  v4 = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, unsigned int *, __int64))xmmword_18028D3A8)(
         *(_QWORD *)this,
         L"ObjectLength",
         &v11,
         4LL);
  if ( v4 >= 0 )
  {
    if ( v11 <= 0x2BC )
    {
      v5 = (char *)this + 64;
LABEL_7:
      LODWORD(v9) = 0;
      v4 = (*((__int64 (__fastcall **)(_QWORD, char *, char *))&xmmword_18028D3A8 + 1))(
             *(_QWORD *)this,
             (char *)this + 8,
             v5);
      if ( v4 >= 0 )
        return 0LL;
      v8 = 124LL;
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)v8,
               (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
               (const char *)(unsigned int)v4,
               (int)v9);
    }
    v3 = Common::ByteBuffer::SetLength((Common::CryptoProvider *)((char *)this + 16), v11);
    if ( v3 >= 0 )
    {
      v5 = (char *)*((_QWORD *)this + 3);
      goto LABEL_7;
    }
    v7 = 113LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
      (const char *)(unsigned int)v3,
      (int)v9);
    return (unsigned int)v3;
  }
  v8 = 105LL;
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v8,
           (unsigned int)"onecore\\base\\appmodel\\common\\cryptoprovider.cpp",
           (const char *)(unsigned int)v4,
           (int)v9);
}
