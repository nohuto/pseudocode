/*
 * XREFs of ?CentennialElevation_@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x18016FAB4
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@@Z @ 0x180170A98 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z @ 0x180172B78 (-get@-$static_lazy@VDesktopAppXProvider@@@details@wil@@QEAAPEAVDesktopAppXProvider@@P6AXXZ@Z.c)
 */

void __fastcall DesktopAppXProvider::CentennialElevation_(DesktopAppXProvider *this, const WCHAR *a2)
{
  __int64 v3; // rax
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v3 = wil::details::static_lazy<DesktopAppXProvider>::get(
         this,
         lambda_7d47696adb3c506dad77b6b0f3bb8e0c_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v3 + 8) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v3 + 8), 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, a2);
      TlgWrite(v4, &unk_1804DD042, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
