/*
 * XREFs of ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x180186A20
 * Callers:
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180057240 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18007F88C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180054A28 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall GameDVR_OutputDebug::EnsureTraceFileOpen(bool fReopen)
{
  PCWSTR StringRawBuffer; // rax
  HANDLE FileW; // rax
  int dwCreationDisposition; // [rsp+20h] [rbp-478h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-470h]
  int hTemplateFile; // [rsp+30h] [rbp-468h]
  int wMinute; // [rsp+38h] [rbp-460h]
  int wSecond; // [rsp+40h] [rbp-458h]
  wchar_t bom; // [rsp+50h] [rbp-448h] BYREF
  _SYSTEMTIME systemTime; // [rsp+58h] [rbp-440h] BYREF
  wchar_t wzBuffer[520]; // [rsp+70h] [rbp-428h] BYREF

  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &GameDVR_OutputDebug::s_hTraceOutputFile,
    0LL);
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath._hstring) && fReopen )
  {
    GetLocalTime(&systemTime);
    StringRawBuffer = WindowsGetStringRawBuffer(GameDVR_OutputDebug::s_TraceOutputFilePath._hstring, 0LL);
    wSecond = systemTime.wSecond;
    wMinute = systemTime.wMinute;
    hTemplateFile = systemTime.wHour;
    dwFlagsAndAttributes = systemTime.wDay;
    dwCreationDisposition = systemTime.wMonth;
    if ( (int)StringCchPrintfW(
                wzBuffer,
                0x208uLL,
                (wchar_t *)L"%s\\ShellTraces_%02d%02d%02d%02d%02d.txt",
                StringRawBuffer,
                dwCreationDisposition,
                dwFlagsAndAttributes,
                hTemplateFile,
                wMinute,
                wSecond) >= 0 )
    {
      FileW = CreateFileW(wzBuffer, 0x40000000u, 1u, 0LL, 2u, 0x80u, 0LL);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &GameDVR_OutputDebug::s_hTraceOutputFile,
        FileW);
      if ( GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr != (void *)-1LL )
      {
        bom = -257;
        WriteFile(GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr, &bom, 2u, 0LL, 0LL);
      }
      GameDVR_OutputDebug::s_dwBytesWritten = 2;
    }
  }
  LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
}
