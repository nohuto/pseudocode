/*
 * XREFs of ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x18016A8E0
 * Callers:
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x180012300 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVS.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180022E7C (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003F428 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800256F4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall GameDVR_OutputDebug::EnsureTraceFileOpen(char a1)
{
  PCWSTR StringRawBuffer; // rax
  HANDLE FileW; // rax
  int dwCreationDisposition; // [rsp+20h] [rbp-478h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-470h]
  int hTemplateFile; // [rsp+30h] [rbp-468h]
  int wMinute; // [rsp+38h] [rbp-460h]
  int wSecond; // [rsp+40h] [rbp-458h]
  __int16 Buffer; // [rsp+50h] [rbp-448h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-440h] BYREF
  WCHAR FileName[520]; // [rsp+70h] [rbp-428h] BYREF

  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &GameDVR_OutputDebug::s_hTraceOutputFile,
    0LL);
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
  {
    if ( a1 )
    {
      GetLocalTime(&SystemTime);
      StringRawBuffer = WindowsGetStringRawBuffer(GameDVR_OutputDebug::s_TraceOutputFilePath, 0LL);
      wSecond = SystemTime.wSecond;
      wMinute = SystemTime.wMinute;
      hTemplateFile = SystemTime.wHour;
      dwFlagsAndAttributes = SystemTime.wDay;
      dwCreationDisposition = SystemTime.wMonth;
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)FileName,
                  0x208uLL,
                  (size_t *)L"%s\\ShellTraces_%02d%02d%02d%02d%02d.txt",
                  StringRawBuffer,
                  dwCreationDisposition,
                  dwFlagsAndAttributes,
                  hTemplateFile,
                  wMinute,
                  wSecond) >= 0 )
      {
        FileW = CreateFileW(FileName, 0x40000000u, 1u, 0LL, 2u, 0x80u, 0LL);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &GameDVR_OutputDebug::s_hTraceOutputFile,
          FileW);
        if ( GameDVR_OutputDebug::s_hTraceOutputFile != (HANDLE)-1LL )
        {
          Buffer = -257;
          WriteFile(GameDVR_OutputDebug::s_hTraceOutputFile, &Buffer, 2u, 0LL, 0LL);
        }
        GameDVR_OutputDebug::s_dwBytesWritten = 2;
      }
    }
  }
  LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock);
}
