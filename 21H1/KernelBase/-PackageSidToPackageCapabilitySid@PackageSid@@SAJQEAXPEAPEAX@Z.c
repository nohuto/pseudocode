/*
 * XREFs of ?PackageSidToPackageCapabilitySid@PackageSid@@SAJQEAXPEAPEAX@Z @ 0x1800F1838
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005AD00 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     GetSidSubAuthority @ 0x18005D080 (GetSidSubAuthority.c)
 *     GetSidSubAuthorityCount @ 0x18006C970 (GetSidSubAuthorityCount.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

int __fastcall PackageSid::PackageSidToPackageCapabilitySid(PSID pSid, PSID *Sid)
{
  ULONG SubAuthority7; // r15d
  ULONG SubAuthority6; // r14d
  ULONG SubAuthority5; // ebp
  ULONG SubAuthority4; // esi
  ULONG SubAuthority3; // edi
  ULONG SubAuthority2; // ebx
  ULONG *SidSubAuthority; // rax
  NTSTATUS v12; // eax
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-48h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  if ( !RtlValidSid(pSid) )
    return -2147024809;
  if ( *GetSidSubAuthorityCount(pSid) != 8 )
    return -2147418113;
  SubAuthority7 = *GetSidSubAuthority(pSid, 7u);
  SubAuthority6 = *GetSidSubAuthority(pSid, 6u);
  SubAuthority5 = *GetSidSubAuthority(pSid, 5u);
  SubAuthority4 = *GetSidSubAuthority(pSid, 4u);
  SubAuthority3 = *GetSidSubAuthority(pSid, 3u);
  SubAuthority2 = *GetSidSubAuthority(pSid, 2u);
  SidSubAuthority = GetSidSubAuthority(pSid, 1u);
  v12 = RtlAllocateAndInitializeSid(
          &IdentifierAuthority,
          8u,
          3u,
          *SidSubAuthority,
          SubAuthority2,
          SubAuthority3,
          SubAuthority4,
          SubAuthority5,
          SubAuthority6,
          SubAuthority7,
          Sid);
  if ( v12 >= 0 )
    return 0;
  else
    return v12 | 0x10000000;
}
