/*
 * XREFs of ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x18000504C
 * Callers:
 *     GetStringSecurityDescriptor @ 0x180004404 (GetStringSecurityDescriptor.c)
 *     PackageSidFromFamilyName @ 0x180005040 (PackageSidFromFamilyName.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x18000778C (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     BasepCreateLowBox @ 0x180010F08 (BasepCreateLowBox.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18001BC8C (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x18001BE24 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18001BEE0 (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18001BF14 (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x18001BFEC (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x18002148C (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DACC4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
  unsigned int v12; // r12d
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
         (_DWORD)SourceString,
         (unsigned int)&P,
         0,
         (unsigned int)&v21,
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
             (void *)0x71F,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
             (const char *)(unsigned int)v6,
             SubAuthority2);
  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v8 = (Common::CryptoProvider *)P;
  v9 = started;
  if ( started < 0 )
  {
    v17 = 1828LL;
  }
  else
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v9 = started;
    if ( started < 0 )
    {
      v17 = 1829LL;
    }
    else
    {
      SubAuthority0 = UniDest.Length;
      *(_QWORD *)((char *)&SubAuthority1 + 4) = UniDest.Buffer;
      started = Common::CryptoProvider::DigestData(v8, (const struct Common::COMMON_BYTES *)&SubAuthority0);
      v9 = started;
      if ( started < 0 )
      {
        v17 = 1832LL;
      }
      else
      {
        started = Common::CryptoProvider::GetDigest(v8, (struct Common::COMMON_BYTES *)&SubAuthority0);
        v9 = started;
        if ( started >= 0 )
        {
          v10 = *(char **)((char *)&SubAuthority1 + 4);
          v11 = 28;
          if ( SubAuthority0 < 0x1C )
            v11 = SubAuthority0;
          SubAuthority0 = 2;
          SubAuthority1 = 0uLL;
          *(_QWORD *)SubAuthority5 = 0LL;
          v12 = 1;
          SubAuthority7 = 0;
          do
          {
            if ( !v11 )
              break;
            v13 = v11;
            if ( v11 > 4 )
              v13 = 4;
            memcpy_0(&SubAuthority0 + v12, v10, v13);
            v11 -= v13;
            v10 += v13;
            ++v12;
          }
          while ( v12 < 8 );
          *(_DWORD *)IdentifierAuthority.Value = 0;
          *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
          Sid = 0LL;
          v14 = RtlAllocateAndInitializeSid(
                  &IdentifierAuthority,
                  v12,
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
                   (void *)0x744,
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
        v17 = 1834LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)started,
    SubAuthority2);
LABEL_18:
  if ( v8 )
    Common::CryptoProvider::`scalar deleting destructor'(v8, v15);
  RtlFreeUnicodeString(&UniDest);
  return v9;
}
