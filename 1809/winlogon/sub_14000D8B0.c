/*
 * XREFs of sub_14000D8B0 @ 0x14000D8B0
 * Callers:
 *     sub_14000D3E0 @ 0x14000D3E0 (sub_14000D3E0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000D8B0(HANDLE hObj)
{
  DWORD LastError; // ebx
  PSID SubAuthority3; // [rsp+28h] [rbp-100h]
  DWORD pSIRequested; // [rsp+60h] [rbp-C8h] BYREF
  PSID Sid; // [rsp+68h] [rbp-C0h] BYREF
  DWORD v7; // [rsp+70h] [rbp-B8h]
  _BYTE SecurityDescriptor[40]; // [rsp+78h] [rbp-B0h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+A0h] [rbp-88h] BYREF
  ACL Acl; // [rsp+B0h] [rbp-78h] BYREF

  pSIRequested = 16;
  LastError = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  Sid = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 4096;
  RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x1000u, 0, 0, 0, 0, 0, 0, 0, &Sid);
  RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  RtlCreateAcl(&Acl, 0x58u, 2u);
  LODWORD(SubAuthority3) = 1;
  RtlAddMandatoryAce(&Acl, 2u, 0, (ULONG)Sid, 0x11u, SubAuthority3);
  RtlSetSaclSecurityDescriptor(SecurityDescriptor, 1u, &Acl, 0);
  if ( !SetUserObjectSecurity(hObj, &pSIRequested, SecurityDescriptor) )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 24LL, &unk_14008B7A8, LastError);
    }
  }
  if ( Sid )
    RtlFreeSid(Sid);
  return LastError;
}
