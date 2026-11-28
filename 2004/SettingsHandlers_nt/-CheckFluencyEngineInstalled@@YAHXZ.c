/*
 * XREFs of ?CheckFluencyEngineInstalled@@YAHXZ @ 0x18021D1C8
 * Callers:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FCCA8 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800C92AC (McTemplateU0sqq_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 CheckFluencyEngineInstalled(void)
{
  unsigned int v0; // ebx
  signed int LastError; // eax
  __int64 v2; // rdx
  int v3; // eax
  __int64 v4; // rdx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPath[264]; // [rsp+240h] [rbp-228h] BYREF

  v0 = 0;
  memset_0(pszPath, 0, 0x208uLL);
  memset_0(Buffer, 0, 0x208uLL);
  if ( GetSystemDirectoryW(Buffer, 0x104u) )
    goto LABEL_8;
  LastError = GetLastError();
  v2 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v2 = (unsigned int)LastError;
  if ( (int)v2 >= 0 )
  {
LABEL_8:
    v3 = StringCchPrintfW((wchar_t *)pszPath, 260LL, L"%s\\FluencyDS.dll", Buffer);
    if ( v3 >= 0 )
    {
      if ( PathFileExistsW(pszPath) )
        return 1;
    }
    else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
    {
      McTemplateU0sqq_EventWriteTransfer(1LL, v4, (__int64)"CheckFluencyEngineInstalled", 992, v3);
    }
  }
  else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    McTemplateU0sqq_EventWriteTransfer(1LL, v2, (__int64)"CheckFluencyEngineInstalled", 985, v2);
  }
  return v0;
}
