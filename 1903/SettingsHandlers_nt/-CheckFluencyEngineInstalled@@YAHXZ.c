/*
 * XREFs of ?CheckFluencyEngineInstalled@@YAHXZ @ 0x180063BD8
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180063F58 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010D64 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     McTemplateU0sqq @ 0x1800647F0 (McTemplateU0sqq.c)
 */

__int64 CheckFluencyEngineInstalled(void)
{
  unsigned int v0; // ebx
  int LastError; // eax
  int v2; // edx
  bool v3; // sf
  int v4; // r9d
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-228h] BYREF

  v0 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  memset_0(Buffer, 0, 0x208uLL);
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
    goto LABEL_8;
  LastError = GetLastError();
  v3 = LastError < 0;
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
    v3 = LastError < 0;
  }
  if ( !v3 )
  {
LABEL_8:
    LastError = StringCchPrintfW((wchar_t *)pszPath, 260LL, L"%s\\FluencyDS.dll", Buffer);
    if ( LastError < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        return v0;
      v4 = 140;
      goto LABEL_7;
    }
    if ( PathFileExistsW(pszPath) )
      return 1;
  }
  else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    v4 = 133;
LABEL_7:
    McTemplateU0sqq(1, v2, (unsigned int)"CheckFluencyEngineInstalled", v4, LastError);
  }
  return v0;
}
