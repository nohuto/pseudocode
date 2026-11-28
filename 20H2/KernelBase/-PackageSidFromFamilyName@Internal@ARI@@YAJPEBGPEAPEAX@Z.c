/*
 * XREFs of ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x180055344
 * Callers:
 *     BasepCreateLowBox @ 0x180056A54 (BasepCreateLowBox.c)
 *     GetStringSecurityDescriptor @ 0x18008CDC0 (GetStringSecurityDescriptor.c)
 *     PackageSidFromFamilyName @ 0x18008F4C0 (PackageSidFromFamilyName.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180090434 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18003B460 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x1800558CC (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180055AF8 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x180055BB8 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x180055BF0 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180055CCC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800B5F87 (memcpy_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180108C00 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromFamilyName(PCWSTR SourceString, unsigned __int16 *a2, void **a3)
{
  int v5; // eax
  NTSTATUS v6; // eax
  int started; // eax
  Common::CryptoProvider *v8; // rbx
  unsigned int v9; // edi
  char *v10; // r13
  ULONG v11; // r14d
  unsigned int i; // r12d
  unsigned int v13; // esi
  NTSTATUS v14; // eax
  unsigned int v15; // edx
  __int64 v17; // rdx
  int SubAuthority2; // [rsp+20h] [rbp-89h]
  int SubAuthority2a; // [rsp+20h] [rbp-89h]
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  int v21; // [rsp+68h] [rbp-41h] BYREF
  PSID Sid; // [rsp+70h] [rbp-39h] BYREF
  _UNICODE_STRING UniDest; // [rsp+78h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-21h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+98h] [rbp-11h] BYREF
  ULONG SubAuthority0; // [rsp+A0h] [rbp-9h] BYREF
  __int128 SubAuthority1; // [rsp+A4h] [rbp-5h]
  ULONG SubAuthority5[2]; // [rsp+B4h] [rbp+Bh]
  ULONG SubAuthority7; // [rsp+BCh] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( !SourceString )
    return 87LL;
  LODWORD(P) = 0;
  v21 = 0;
  v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
         SourceString,
         (unsigned int *)&P,
         0LL,
         &v21,
         0LL);
  if ( v5 != 122 )
  {
    if ( v5 )
      return 87LL;
  }
  if ( !a2 )
    return 87LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v6 = RtlDowncaseUnicodeString(&UniDest, &DestinationString, 1u);
  if ( v6 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x761,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
             (const char *)(unsigned int)v6,
             SubAuthority2);
  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v8 = (Common::CryptoProvider *)P;
  v9 = started;
  if ( started < 0 )
  {
    v17 = 1894LL;
  }
  else
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v9 = started;
    if ( started < 0 )
    {
      v17 = 1895LL;
    }
    else
    {
      SubAuthority0 = UniDest.Length;
      *(_QWORD *)((char *)&SubAuthority1 + 4) = UniDest.Buffer;
      started = Common::CryptoProvider::DigestData(v8, (const struct Common::COMMON_BYTES *)&SubAuthority0);
      v9 = started;
      if ( started < 0 )
      {
        v17 = 1898LL;
      }
      else
      {
        started = Common::CryptoProvider::GetDigest(v8, (struct Common::COMMON_BYTES *)&SubAuthority0);
        v9 = started;
        if ( started >= 0 )
        {
          v10 = *(char **)((char *)&SubAuthority1 + 4);
          v11 = 28;
          SubAuthority1 = 0LL;
          if ( SubAuthority0 < 0x1C )
            v11 = SubAuthority0;
          SubAuthority0 = 2;
          *(_QWORD *)SubAuthority5 = 0LL;
          SubAuthority7 = 0;
          for ( i = 1; i < 8; ++i )
          {
            if ( !v11 )
              break;
            v13 = v11;
            if ( v11 > 4 )
              v13 = 4;
            memcpy_0(&SubAuthority0 + i, v10, v13);
            v11 -= v13;
            v10 += v13;
          }
          *(_DWORD *)IdentifierAuthority.Value = 0;
          *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
          Sid = 0LL;
          v14 = RtlAllocateAndInitializeSid(
                  &IdentifierAuthority,
                  i,
                  SubAuthority0,
                  SubAuthority1,
                  DWORD1(SubAuthority1),
                  DWORD2(SubAuthority1),
                  HIDWORD(SubAuthority1),
                  SubAuthority5[0],
                  SubAuthority5[1],
                  SubAuthority7,
                  &Sid);
          v8 = (Common::CryptoProvider *)P;
          if ( v14 < 0 )
          {
            v9 = wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x786,
                   (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
                   (const char *)(unsigned int)v14,
                   SubAuthority2a);
          }
          else
          {
            v9 = 0;
            *(_QWORD *)a2 = Sid;
          }
          goto LABEL_18;
        }
        v17 = 1900LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)started);
LABEL_18:
  if ( v8 )
    Common::CryptoProvider::`scalar deleting destructor'(v8, v15);
  RtlFreeUnicodeString(&UniDest);
  return v9;
}
