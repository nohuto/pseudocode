/*
 * XREFs of ?_TakeDeletePrivilegeOnFile@@YAJPEBG@Z @ 0x1804E2A1C
 * Callers:
 *     SHDeleteDataFileForUser @ 0x1804E32B4 (SHDeleteDataFileForUser.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ?_GetTokenHandle@@YAJPEAPEAX@Z @ 0x1804E2800 (-_GetTokenHandle@@YAJPEAPEAX@Z.c)
 *     ?_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z @ 0x1804E2890 (-_SetDeletePrivilegeOnFile@@YAJPEBGPEAX@Z.c)
 *     ?_SetTakeOwnershipPrivilege@@YAJPEAX@Z @ 0x1804E299C (-_SetTakeOwnershipPrivilege@@YAJPEAX@Z.c)
 */

__int64 __fastcall _TakeDeletePrivilegeOnFile(LPCWSTR lpFileName)
{
  PSID *v2; // rdi
  signed int Error; // ebx
  signed int v4; // eax
  _BYTE pSecurityDescriptor[48]; // [rsp+30h] [rbp-30h] BYREF
  DWORD TokenInformationLength; // [rsp+88h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+90h] [rbp+30h] BYREF

  TokenHandle = 0LL;
  v2 = 0LL;
  Error = _GetTokenHandle(&TokenHandle);
  if ( Error < 0 )
    goto LABEL_15;
  TokenInformationLength = 0;
  GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
  if ( !TokenInformationLength )
    goto LABEL_5;
  v2 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
  if ( !v2 )
  {
    Error = -2147024882;
    goto LABEL_6;
  }
  if ( !GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
LABEL_5:
    Error = ResultFromKnownLastError();
LABEL_6:
  if ( Error >= 0 )
  {
    Error = _SetDeletePrivilegeOnFile(lpFileName, *v2);
    if ( Error < 0 )
    {
      Error = _SetTakeOwnershipPrivilege(TokenHandle);
      if ( Error >= 0 )
      {
        if ( SetSecurityDescriptorOwner(pSecurityDescriptor, *v2, 0)
          && SetFileSecurityW(lpFileName, 1u, pSecurityDescriptor) )
        {
          v4 = _SetDeletePrivilegeOnFile(lpFileName, *v2);
        }
        else
        {
          v4 = ResultFromKnownLastError();
        }
        Error = v4;
      }
    }
  }
LABEL_15:
  if ( TokenHandle )
    CloseHandle(TokenHandle);
  LocalFree(v2);
  return (unsigned int)Error;
}
