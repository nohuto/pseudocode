/*
 * XREFs of WfpAllowBfeGenericAll @ 0x1C00A6894
 * Callers:
 *     WfpAleRegisterDevice @ 0x1C00A5900 (WfpAleRegisterDevice.c)
 *     IdpMainInit @ 0x1C025E548 (IdpMainInit.c)
 *     KfdDriverEntry @ 0x1C025F1DC (KfdDriverEntry.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C025F340 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocQualified @ 0x1C00A6EE8 (WfpPoolAllocQualified.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpAllowBfeGenericAll(__int64 a1)
{
  ULONG v2; // eax
  __int64 v3; // rbx
  PSID v4; // rsi
  ULONG v5; // edi
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  const char *v9; // rdx
  PACL Acl; // [rsp+20h] [rbp-50h] BYREF
  PSID Sid; // [rsp+28h] [rbp-48h] BYREF
  _BYTE SecurityDescriptor[40]; // [rsp+30h] [rbp-40h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+58h] [rbp-18h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  Sid = 0LL;
  Acl = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v2 = RtlLengthRequiredSid(6u);
  v3 = WfpPoolAllocQualified(v2, PagedPool);
  if ( !v3 )
  {
    v4 = Sid;
    RtlInitializeSid(Sid, &IdentifierAuthority, 6u);
    *RtlSubAuthoritySid(Sid, 0) = 80;
    *RtlSubAuthoritySid(v4, 1u) = 1383147646;
    *RtlSubAuthoritySid(v4, 2u) = 27650227;
    *RtlSubAuthoritySid(v4, 3u) = -1584301238;
    *RtlSubAuthoritySid(v4, 4u) = 1662982300;
    *RtlSubAuthoritySid(v4, 5u) = 1023958487;
    v5 = RtlLengthSid(v4) + 16;
    v3 = WfpPoolAllocQualified(v5, PagedPool);
    if ( !v3 )
    {
      v6 = RtlCreateAcl(Acl, v5, 2u);
      if ( v6 < 0 )
      {
        v9 = "RtlCreateAcl";
      }
      else
      {
        v6 = RtlAddAccessAllowedAce(Acl, 2u, 0x10000000u, v4);
        if ( v6 < 0 )
        {
          v9 = "RtlAddAccessAllowedAce";
        }
        else
        {
          v6 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
          if ( v6 < 0 )
          {
            v9 = "RtlCreateSecurityDescriptor";
          }
          else
          {
            v6 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, Acl, 0);
            if ( v6 >= 0 )
            {
              v6 = ObSetSecurityObjectByPointer(a1, 4LL, SecurityDescriptor);
              if ( v6 >= 0 )
                goto LABEL_8;
            }
            v9 = "RtlSetDaclSecurityDescriptor";
          }
        }
      }
      v3 = WfpReportSysErrorAsNtStatus(v7, (int)v9, v6);
    }
  }
LABEL_8:
  WfpPoolFree((void **)&Acl);
  WfpPoolFree(&Sid);
  if ( v3 )
    WfpReportError(v3, (int)"WfpAllowBfeGenericAll");
  return v3;
}
