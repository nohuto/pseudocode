/*
 * XREFs of _lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator() @ 0x18009FFFC
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009F8D0 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180077528 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??$QuietHoursFullScreenProcess@PEBGH@QuietHoursServiceTraceProvider@@SAX$$QEAPEBG$$QEAH@Z @ 0x1800A00D8 (--$QuietHoursFullScreenProcess@PEBGH@QuietHoursServiceTraceProvider@@SAX$$QEAPEBG$$QEAH@Z.c)
 *     ?CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z @ 0x1800C261C (-CensorAppIdAnyPath@AppIdCensorUtility@LoggingUtil@@SAPEBGPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator()(__int64 a1)
{
  unsigned int LastErrorFailHr; // edi
  wil::details *v4; // rcx
  unsigned __int16 *v5; // rbx
  DWORD dwProcessId; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+58h] [rbp+10h] BYREF
  const unsigned __int16 *v8; // [rsp+60h] [rbp+18h] BYREF

  LastErrorFailHr = 0;
  dwProcessId = 0;
  GetWindowThreadProcessId(**(HWND **)a1, &dwProcessId);
  if ( !dwProcessId )
    return 2147943568LL;
  v5 = (unsigned __int16 *)OpenProcess(0x1000u, 0, dwProcessId);
  v8 = v5;
  if ( (((unsigned __int64)v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
    && K32GetProcessImageFileNameW(v5, *(LPWSTR *)(a1 + 8), 0x104u) )
  {
    v7 = 0;
    v8 = LoggingUtil::AppIdCensorUtility::CensorAppIdAnyPath(*(LPCWSTR *)(a1 + 8));
    QuietHoursServiceTraceProvider::QuietHoursFullScreenProcess<unsigned short const *,int>(&v8, &v7);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
  }
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  return LastErrorFailHr;
}
