/*
 * XREFs of ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x180044B0C
 * Callers:
 *     AppContainerDeriveSidFromMoniker @ 0x180044AA0 (AppContainerDeriveSidFromMoniker.c)
 * Callees:
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180045104 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18004529C (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x180045358 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18004538C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180045464 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

int __fastcall PackageSid::FamilyMonikerStringToSid(PCWSTR *a1, void **a2)
{
  NTSTATUS v3; // eax
  int started; // eax
  Common::CryptoProvider *v5; // rbx
  int v6; // edi
  unsigned int v7; // r14d
  char *v8; // r12
  unsigned int i; // r15d
  unsigned int v10; // esi
  NTSTATUS v11; // eax
  unsigned int v12; // edx
  __int64 v14; // rdx
  ULONG SubAuthority2; // [rsp+20h] [rbp-89h]
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  unsigned int Length; // [rsp+68h] [rbp-41h] BYREF
  void *Src; // [rsp+70h] [rbp-39h]
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0[8]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( *(_DWORD *)a1 > 0xFFFFu )
    return -2147024809;
  RtlInitUnicodeString(&DestinationString, a1[1]);
  v3 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v3 < 0 )
    return v3 | 0x10000000;
  Src = UniDest.Buffer;
  Length = UniDest.Length;
  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v5 = (Common::CryptoProvider *)P;
  v6 = started;
  if ( started < 0 )
  {
    v14 = 54LL;
  }
  else
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v6 = started;
    if ( started < 0 )
    {
      v14 = 55LL;
    }
    else
    {
      started = Common::CryptoProvider::DigestData(v5, (const struct Common::COMMON_BYTES *)&Length);
      v6 = started;
      if ( started < 0 )
      {
        v14 = 56LL;
      }
      else
      {
        started = Common::CryptoProvider::GetDigest(v5, (struct Common::COMMON_BYTES *)&Length);
        v6 = started;
        if ( started >= 0 )
        {
          v7 = Length;
          if ( Length >= 0x1C )
            v7 = 28;
          memset_0(SubAuthority0, 0, sizeof(SubAuthority0));
          v8 = (char *)Src;
          SubAuthority0[0] = 2;
          for ( i = 1; i < 8; ++i )
          {
            if ( !v7 )
              break;
            v10 = v7;
            if ( v7 > 4 )
              v10 = 4;
            memcpy_0(&SubAuthority0[i], v8, v10);
            v7 -= v10;
            v8 += v10;
          }
          *(_DWORD *)IdentifierAuthority.Value = 0;
          *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
          v11 = RtlAllocateAndInitializeSid(
                  &IdentifierAuthority,
                  i,
                  SubAuthority0[0],
                  SubAuthority0[1],
                  SubAuthority0[2],
                  SubAuthority0[3],
                  SubAuthority0[4],
                  SubAuthority0[5],
                  SubAuthority0[6],
                  SubAuthority0[7],
                  a2);
          v5 = (Common::CryptoProvider *)P;
          if ( v11 < 0 )
            v6 = v11 | 0x10000000;
          else
            v6 = 0;
          goto LABEL_16;
        }
        v14 = 59LL;
      }
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"onecore\\base\\appmodel\\package\\packagesid.cpp",
    (const char *)(unsigned int)started,
    SubAuthority2);
LABEL_16:
  if ( v5 )
    Common::CryptoProvider::`scalar deleting destructor'(v5, v12);
  RtlFreeUnicodeString(&UniDest);
  return v6;
}
