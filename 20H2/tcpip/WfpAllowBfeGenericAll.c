/*
 * XREFs of WfpAllowBfeGenericAll @ 0x1C014D880
 * Callers:
 *     WfpAleRegisterDevice @ 0x1C0141A70 (WfpAleRegisterDevice.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C025F5B0 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 *     IdpMainInit @ 0x1C025F75C (IdpMainInit.c)
 *     KfdDriverEntry @ 0x1C025F950 (KfdDriverEntry.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     WfpPoolAllocQualified @ 0x1C014C91C (WfpPoolAllocQualified.c)
 */

__int64 __fastcall WfpAllowBfeGenericAll(__int64 a1)
{
  ULONG v2; // eax
  __int64 v3; // rbx
  PSID v4; // rsi
  ULONG v5; // edi
  ULONG v6; // edx
  ACL *v7; // rdi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  const char *v10; // rdx
  PACL Acl; // [rsp+20h] [rbp-50h] BYREF
  PSID Sid; // [rsp+28h] [rbp-48h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+58h] [rbp-18h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  Sid = 0LL;
  Acl = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v15 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v2 = RtlLengthRequiredSid(6u);
  v3 = WfpPoolAllocQualified(v2, PagedPool, 0x44537746u, &Sid);
  if ( !v3 )
  {
    v4 = Sid;
    RtlInitializeSid(Sid, &IdentifierAuthority, 6u);
    *RtlSubAuthoritySid(v4, 0) = 80;
    *RtlSubAuthoritySid(v4, 1u) = 1383147646;
    *RtlSubAuthoritySid(v4, 2u) = 27650227;
    *RtlSubAuthoritySid(v4, 3u) = -1584301238;
    *RtlSubAuthoritySid(v4, 4u) = 1662982300;
    *RtlSubAuthoritySid(v4, 5u) = 1023958487;
    v5 = RtlLengthSid(v4) + 16;
    v3 = WfpPoolAllocQualified(v5, PagedPool, 0x44537746u, &Acl);
    if ( !v3 )
    {
      v6 = v5;
      v7 = Acl;
      v8 = RtlCreateAcl(Acl, v6, 2u);
      if ( v8 < 0 )
      {
        v10 = "RtlCreateAcl";
LABEL_12:
        v3 = WfpReportSysErrorAsNtStatus(v9, (int)v10, v8);
        goto LABEL_13;
      }
      v8 = RtlAddAccessAllowedAce(v7, 2u, 0x10000000u, v4);
      if ( v8 < 0 )
      {
        v10 = "RtlAddAccessAllowedAce";
        goto LABEL_12;
      }
      v8 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v8 < 0 )
      {
        v10 = "RtlCreateSecurityDescriptor";
        goto LABEL_12;
      }
      v8 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v7, 0);
      if ( v8 < 0 || (v8 = ObSetSecurityObjectByPointer(a1, 4LL, SecurityDescriptor), v8 < 0) )
      {
        v10 = "RtlSetDaclSecurityDescriptor";
        goto LABEL_12;
      }
    }
  }
LABEL_13:
  WfpPoolFree((void **)&Acl);
  WfpPoolFree(&Sid);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAllowBfeGenericAll");
  return v3;
}
