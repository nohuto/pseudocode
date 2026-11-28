/*
 * XREFs of ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800D0D28
 * Callers:
 *     BasepCreateLowBox @ 0x18001F4BC (BasepCreateLowBox.c)
 *     GetStringSecurityDescriptor @ 0x1800CA184 (GetStringSecurityDescriptor.c)
 *     PackageSidFromFamilyName @ 0x1800CE620 (PackageSidFromFamilyName.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z @ 0x1800D67D8 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEAXPEAHPEAPEAU_SID@@@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180040E30 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z @ 0x180042FC4 (-Create@CryptoProvider@Common@@SAJPEAPEAV12@@Z.c)
 *     ?DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z @ 0x18004305C (-DigestData@CryptoProvider@Common@@QEAAJPEBUCOMMON_BYTES@2@@Z.c)
 *     ?StartDigest@CryptoProvider@Common@@QEAAJXZ @ 0x18004308C (-StartDigest@CryptoProvider@Common@@QEAAJXZ.c)
 *     ?GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z @ 0x180043160 (-GetDigest@CryptoProvider@Common@@QEAAJPEAUCOMMON_BYTES@2@@Z.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180043218 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall ARI::Internal::PackageSidFromFamilyName(PCWSTR SourceString, unsigned __int16 *a2, void **a3)
{
  int v5; // eax
  NTSTATUS v6; // eax
  int started; // eax
  Common::CryptoProvider *v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rdx
  char *v12; // r13
  ULONG v13; // r14d
  unsigned int v14; // r12d
  unsigned int v15; // esi
  NTSTATUS v16; // eax
  PVOID P; // [rsp+60h] [rbp-49h] BYREF
  int v18; // [rsp+68h] [rbp-41h] BYREF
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
  v18 = 0;
  v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
         SourceString,
         (unsigned int *)&P,
         0LL,
         &v18,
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
             (__int64)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
             (const char *)(unsigned int)v6);
  P = 0LL;
  started = Common::CryptoProvider::Create((struct Common::CryptoProvider **)&P);
  v9 = (Common::CryptoProvider *)P;
  v10 = started;
  if ( started >= 0 )
  {
    started = Common::CryptoProvider::StartDigest((Common::CryptoProvider *)P);
    v10 = started;
    if ( started >= 0 )
    {
      SubAuthority0 = UniDest.Length;
      *(_QWORD *)((char *)&SubAuthority1 + 4) = UniDest.Buffer;
      started = Common::CryptoProvider::DigestData(v9, (const struct Common::COMMON_BYTES *)&SubAuthority0);
      v10 = started;
      if ( started >= 0 )
      {
        started = Common::CryptoProvider::GetDigest(v9, (struct Common::COMMON_BYTES *)&SubAuthority0);
        v10 = started;
        if ( started >= 0 )
        {
          v12 = *(char **)((char *)&SubAuthority1 + 4);
          v13 = 28;
          if ( SubAuthority0 < 0x1C )
            v13 = SubAuthority0;
          SubAuthority0 = 2;
          SubAuthority1 = 0uLL;
          *(_QWORD *)SubAuthority5 = 0LL;
          v14 = 1;
          SubAuthority7 = 0;
          do
          {
            if ( !v13 )
              break;
            v15 = v13;
            if ( v13 > 4 )
              v15 = 4;
            memcpy_0(&SubAuthority0 + v14, v12, v15);
            v13 -= v15;
            v12 += v15;
            ++v14;
          }
          while ( v14 < 8 );
          *(_DWORD *)IdentifierAuthority.Value = 0;
          *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
          Sid = 0LL;
          v16 = RtlAllocateAndInitializeSid(
                  &IdentifierAuthority,
                  v14,
                  SubAuthority0,
                  SubAuthority1,
                  DWORD1(SubAuthority1),
                  DWORD2(SubAuthority1),
                  HIDWORD(SubAuthority1),
                  SubAuthority5[0],
                  SubAuthority5[1],
                  SubAuthority7,
                  &Sid);
          v9 = (Common::CryptoProvider *)P;
          if ( v16 >= 0 )
          {
            v10 = 0;
            *(_QWORD *)a2 = Sid;
          }
          else
          {
            v10 = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x744,
                    (__int64)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
                    (const char *)(unsigned int)v16);
          }
          goto LABEL_26;
        }
        v11 = 1834LL;
      }
      else
      {
        v11 = 1832LL;
      }
    }
    else
    {
      v11 = 1829LL;
    }
  }
  else
  {
    v11 = 1828LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp",
    (const char *)(unsigned int)started);
LABEL_26:
  if ( v9 )
    Common::CryptoProvider::`scalar deleting destructor'(v9);
  RtlFreeUnicodeString(&UniDest);
  return v10;
}
