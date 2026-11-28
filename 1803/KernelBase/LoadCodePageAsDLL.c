/*
 * XREFs of LoadCodePageAsDLL @ 0x1800B5328
 * Callers:
 *     GetCPHashNode @ 0x180027E30 (GetCPHashNode.c)
 * Callees:
 *     GetProcAddress @ 0x1800189A0 (GetProcAddress.c)
 *     SetErrorMode @ 0x18001B650 (SetErrorMode.c)
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     LoadLibraryExW @ 0x180032880 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     NlsGetEtwStringByteSize @ 0x1800AED58 (NlsGetEtwStringByteSize.c)
 *     NlsIsDll @ 0x1800B5464 (NlsIsDll.c)
 *     NlsWriteEtwEvent @ 0x1800B81C0 (NlsWriteEtwEvent.c)
 *     GetCodePageDLLPathName @ 0x1800B835C (GetCodePageDLLPathName.c)
 */

__int64 __fastcall LoadCodePageAsDLL(__int64 a1, FARPROC *a2, HMODULE *a3)
{
  unsigned int v3; // edi
  UINT v6; // ebx
  int EtwStringByteSize; // eax
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v10[3]; // [rsp+28h] [rbp-D8h] BYREF
  int v11; // [rsp+40h] [rbp-C0h]
  int v12; // [rsp+44h] [rbp-BCh]
  WCHAR LibFileName[512]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  v9 = a1;
  *a2 = 0LL;
  LibFileName[0] = 0;
  *a3 = 0LL;
  if ( (unsigned int)GetCodePageDLLPathName(a1, LibFileName) || !(unsigned int)NlsIsDll(LibFileName) )
    return (unsigned int)-1073741515;
  v6 = SetErrorMode(0x8003u);
  SetErrorMode(v6 | 0x8003);
  *a3 = LoadLibraryExW(LibFileName, 0LL, 0);
  SetErrorMode(v6);
  if ( *a3 )
    *a2 = GetProcAddress(*a3, "NlsDllCodePageTranslation");
  if ( !*a2 )
  {
    EtwStringByteSize = NlsGetEtwStringByteSize((__int64)LibFileName);
    v10[1] = 4LL;
    v10[0] = &v9;
    v11 = EtwStringByteSize;
    v10[2] = LibFileName;
    v12 = 0;
    if ( *a3 )
    {
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_CODEPAGE_CORRUPT, 2LL, v10);
      v3 = -1073741511;
      FreeLibrary(*a3);
      return v3;
    }
    NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_CODEPAGE_MISSING, 2LL, v10);
    return (unsigned int)-1073741515;
  }
  return v3;
}
