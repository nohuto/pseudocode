/*
 * XREFs of SHELL32_VerifySaferTrust @ 0x1800BA480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall SHELL32_VerifySaferTrust(LPCWSTR szTargetPath, PHANDLE OutAccessToken)
{
  signed int v2; // ebx
  SAFER_LEVEL_HANDLE pLevelHandle; // [rsp+30h] [rbp-D0h] BYREF
  SAFER_CODE_PROPERTIES_V2 pCodeProperties; // [rsp+40h] [rbp-C0h] BYREF
  int InfoBuffer; // [rsp+F0h] [rbp-10h] BYREF
  int QueryBuffer; // [rsp+F4h] [rbp-Ch] BYREF
  DWORD Reserved; // [rsp+F8h] [rbp-8h] BYREF
  DWORD dwOutBufferSize; // [rsp+FCh] [rbp-4h] BYREF

  v2 = 0;
  if ( SaferGetPolicyInformation(1u, SaferPolicyEnableTransparentEnforcement, 4u, &InfoBuffer, &Reserved, 0LL)
    && InfoBuffer
    && SaferiIsExecutableFileType(szTargetPath, 1u) )
  {
    memset(&pCodeProperties, 0, sizeof(pCodeProperties));
    pCodeProperties.cbSize = 176;
    pCodeProperties.dwCheckFlags = 13;
    pCodeProperties.ImagePath = szTargetPath;
    pCodeProperties.dwWVTUIChoice = 3;
    if ( !SaferIdentifyLevel(1u, &pCodeProperties, &pLevelHandle, L"SHELL") )
      return (unsigned int)sub_180036360();
    if ( SaferComputeTokenFromLevel(pLevelHandle, 0LL, OutAccessToken, 1u, 0LL) )
    {
      v2 = 0;
    }
    else
    {
      v2 = sub_180036360();
      SaferRecordEventLogEntry(pLevelHandle, szTargetPath, 0LL);
      if ( v2 < 0 )
      {
LABEL_12:
        SaferCloseLevel(pLevelHandle);
        return (unsigned int)v2;
      }
    }
    if ( SaferGetLevelInformation(pLevelHandle, SaferObjectLevelId, &QueryBuffer, 4u, &dwOutBufferSize)
      && QueryBuffer != 0x40000 )
    {
      SaferRecordEventLogEntry(pLevelHandle, szTargetPath, 0LL);
    }
    goto LABEL_12;
  }
  return (unsigned int)v2;
}
