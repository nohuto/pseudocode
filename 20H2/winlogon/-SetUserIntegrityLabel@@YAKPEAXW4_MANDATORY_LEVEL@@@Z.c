/*
 * XREFs of ?SetUserIntegrityLabel@@YAKPEAXW4_MANDATORY_LEVEL@@@Z @ 0x140032A00
 * Callers:
 *     CreatePrimaryTerminal @ 0x140032580 (CreatePrimaryTerminal.c)
 * Callees:
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

__int64 __fastcall SetUserIntegrityLabel(HANDLE hObj, enum _MANDATORY_LEVEL a2)
{
  DWORD LastError; // ebx
  PSID SubAuthority3; // [rsp+28h] [rbp-100h]
  DWORD pSIRequested; // [rsp+60h] [rbp-C8h] BYREF
  PSID Sid; // [rsp+68h] [rbp-C0h] BYREF
  DWORD v8; // [rsp+70h] [rbp-B8h]
  _OWORD SecurityDescriptor[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+98h] [rbp-90h]
  _SID_IDENTIFIER_AUTHORITY v11; // [rsp+A0h] [rbp-88h] BYREF
  ACL Acl; // [rsp+B0h] [rbp-78h] BYREF

  pSIRequested = 16;
  LastError = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v10 = 0LL;
  Sid = 0LL;
  *(_DWORD *)v11.Value = 0;
  *(_WORD *)&v11.Value[4] = 4096;
  RtlAllocateAndInitializeSid(&v11, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &Sid);
  RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  RtlCreateAcl(&Acl, 0x58u, 2u);
  LODWORD(SubAuthority3) = 1;
  RtlAddMandatoryAce(&Acl, 2u, 0, (ULONG)Sid, 0x11u, SubAuthority3);
  RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
  if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_0a980c30419634febbc7db4065e0a5d2_Traceguids, LastError);
    }
  }
  if ( Sid )
    RtlFreeSid(Sid);
  return LastError;
}
