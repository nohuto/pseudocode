/*
 * XREFs of _lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator() @ 0x18009BB7C
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009B450 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180085698 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??$QuietHoursFullScreenProcess@PEBGH@QuietHoursServiceTraceProvider@@SAX$$QEAPEBG$$QEAH@Z @ 0x18009BC58 (--$QuietHoursFullScreenProcess@PEBGH@QuietHoursServiceTraceProvider@@SAX$$QEAPEBG$$QEAH@Z.c)
 *     ?CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z @ 0x1800BDF20 (-CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator()(__int64 a1)
{
  unsigned int LastErrorFailHr; // edi
  char *v4; // rbx
  unsigned int pid; // [rsp+50h] [rbp+8h] BYREF
  int type; // [rsp+58h] [rbp+10h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > spProcess; // [rsp+60h] [rbp+18h] BYREF

  LastErrorFailHr = 0;
  pid = 0;
  GetWindowThreadProcessId(**(HWND **)a1, &pid);
  if ( !pid )
    return 2147943568LL;
  v4 = (char *)OpenProcess(0x1000u, 0, pid);
  spProcess.m_ptr = v4;
  if ( ((unsigned __int64)(v4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
    && K32GetProcessImageFileNameW(v4, *(LPWSTR *)(a1 + 8), 0x104u) )
  {
    type = 0;
    spProcess.m_ptr = (void *)LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(*(const wchar_t **)(a1 + 8));
    QuietHoursServiceTraceProvider::QuietHoursFullScreenProcess<unsigned short const *,int>(
      (const wchar_t **)&spProcess,
      &type);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr();
  }
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  return LastErrorFailHr;
}
