/*
 * XREFs of ?Shell_Favorites_DragInto_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@J@Z @ 0x1802C51F8
 * Callers:
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C46F0 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800385F0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1801C57A8 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x1801C8704 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_DragInto_(FavoritesTelemetry *this, IUnknown *punk, int a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  TraceLoggingHProvider v8; // r10
  int v9; // [rsp+30h] [rbp-278h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-268h] BYREF
  _BYTE v11[16]; // [rsp+60h] [rbp-248h] BYREF
  int *v12; // [rsp+70h] [rbp-238h]
  int v13; // [rsp+78h] [rbp-230h]
  int v14; // [rsp+7Ch] [rbp-22Ch]
  WCHAR pwsz[264]; // [rsp+80h] [rbp-228h] BYREF

  if ( FavoritesTelemetry::IsEnabled((__int64)this) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, pwsz);
    v7 = wil::details::static_lazy<FileExplorerLogging>::get(
           v6,
           (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v7[1] > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, pwsz);
        v14 = 0;
        v12 = &v9;
        v9 = a3;
        v13 = 4;
        TlgWrite(v8, &unk_1805EDE61, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
