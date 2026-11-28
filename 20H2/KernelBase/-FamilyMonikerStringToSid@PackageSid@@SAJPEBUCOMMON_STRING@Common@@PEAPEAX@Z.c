/*
 * XREFs of ?FamilyMonikerStringToSid@PackageSid@@SAJPEBUCOMMON_STRING@Common@@PEAPEAX@Z @ 0x1800555DC
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000A5B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppContainerDeriveSidFromMoniker @ 0x180055570 (AppContainerDeriveSidFromMoniker.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005C9C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x1800558CC (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180055AF8 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x180055BB8 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180055BF0 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180055CCC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 */

int __fastcall PackageSid::FamilyMonikerStringToSid(PCWSTR *a1, void **a2)
{
  NTSTATUS v3; // eax
  int started; // eax
  Common::CryptoProvider *v5; // rbx
  int v6; // edi
  unsigned int v7; // r14d
  char *v8; // r12
  unsigned int v9; // r15d
  unsigned int v10; // esi
  NTSTATUS v11; // eax
  unsigned int v12; // edx
  __int64 v14; // rdx
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  unsigned int Length; // [rsp+68h] [rbp-41h] BYREF
  void *Src; // [rsp+70h] [rbp-39h]
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0[4]; // [rsp+A0h] [rbp-9h] BYREF
  ULONG SubAuthority4[4]; // [rsp+B0h] [rbp+7h]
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
          v8 = (char *)Src;
          v9 = 1;
          *(_OWORD *)SubAuthority0 = 0LL;
          if ( Length >= 0x1C )
            v7 = 28;
          SubAuthority0[0] = 2;
          *(_OWORD *)SubAuthority4 = 0LL;
          do
          {
            if ( !v7 )
              break;
            v10 = v7;
            if ( v7 > 4 )
              v10 = 4;
            memcpy_0(&SubAuthority0[v9], v8, v10);
            v7 -= v10;
            v8 += v10;
            ++v9;
          }
          while ( v9 < 8 );
          *(_DWORD *)IdentifierAuthority.Value = 0;
          *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
          v11 = RtlAllocateAndInitializeSid(
                  &IdentifierAuthority,
                  v9,
                  SubAuthority0[0],
                  SubAuthority0[1],
                  SubAuthority0[2],
                  SubAuthority0[3],
                  SubAuthority4[0],
                  SubAuthority4[1],
                  SubAuthority4[2],
                  SubAuthority4[3],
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
    (__int64)"onecore\\base\\appmodel\\package\\packagesid.cpp",
    (const char *)(unsigned int)started);
LABEL_16:
  if ( v5 )
    Common::CryptoProvider::`scalar deleting destructor'(v5, v12);
  RtlFreeUnicodeString(&UniDest);
  return v6;
}
