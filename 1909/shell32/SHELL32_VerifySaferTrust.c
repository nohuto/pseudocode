/*
 * XREFs of SHELL32_VerifySaferTrust @ 0x180049160
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 */

__int64 __fastcall SHELL32_VerifySaferTrust(LPCWSTR szTargetPath, PHANDLE OutAccessToken)
{
  int Error; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  SAFER_LEVEL_HANDLE pLevelHandle; // [rsp+30h] [rbp-D0h] BYREF
  SAFER_CODE_PROPERTIES_V2 pCodeProperties; // [rsp+40h] [rbp-C0h] BYREF
  int InfoBuffer; // [rsp+F0h] [rbp-10h] BYREF
  int QueryBuffer; // [rsp+F4h] [rbp-Ch] BYREF
  DWORD Reserved; // [rsp+F8h] [rbp-8h] BYREF
  DWORD dwOutBufferSize; // [rsp+FCh] [rbp-4h] BYREF

  Error = 0;
  if ( SaferGetPolicyInformation(1u, SaferPolicyEnableTransparentEnforcement, 4u, &InfoBuffer, &Reserved, 0LL)
    && InfoBuffer
    && SaferiIsExecutableFileType(szTargetPath, 1u) )
  {
    memset_0(&pCodeProperties, 0, sizeof(pCodeProperties));
    pCodeProperties.cbSize = 176;
    pCodeProperties.dwCheckFlags = 13;
    pCodeProperties.ImagePath = szTargetPath;
    pCodeProperties.dwWVTUIChoice = 3;
    if ( !SaferIdentifyLevel(1u, &pCodeProperties, &pLevelHandle, L"SHELL") )
      return (unsigned int)ResultFromKnownLastError(v6);
    if ( SaferComputeTokenFromLevel(pLevelHandle, 0LL, OutAccessToken, 1u, 0LL) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError(v7);
      SaferRecordEventLogEntry(pLevelHandle, szTargetPath, 0LL);
      if ( Error < 0 )
      {
LABEL_12:
        SaferCloseLevel(pLevelHandle);
        return (unsigned int)Error;
      }
    }
    if ( SaferGetLevelInformation(pLevelHandle, SaferObjectLevelId, &QueryBuffer, 4u, &dwOutBufferSize)
      && QueryBuffer != 0x40000 )
    {
      SaferRecordEventLogEntry(pLevelHandle, szTargetPath, 0LL);
    }
    goto LABEL_12;
  }
  return (unsigned int)Error;
}
