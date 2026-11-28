/*
 * XREFs of ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x180266F48
 * Callers:
 *     _lambda_716e7a47e0b90e01e74193386198bdde_::operator() @ 0x180265848 (_lambda_716e7a47e0b90e01e74193386198bdde_--operator().c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18005B154 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x18017DCA0 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x180180B4C (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 */

void __fastcall FavoritesTelemetry::Shell_Favorites_RibbonVerb_(
        FavoritesTelemetry *this,
        IUnknown *punk,
        unsigned __int8 a3,
        int a4)
{
  __int64 v8; // rcx
  TraceLoggingHProvider *v9; // rax
  TraceLoggingHProvider v10; // r10
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-A0h] BYREF
  int *v15; // [rsp+70h] [rbp-90h]
  int v16; // [rsp+78h] [rbp-88h]
  int v17; // [rsp+7Ch] [rbp-84h]
  int *v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  WCHAR pwsz[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( FavoritesTelemetry::IsEnabled((__int64)this) )
  {
    FileExplorerTelemetryDesktop::GetHashFromShellItem(this, punk, pwsz);
    v9 = (TraceLoggingHProvider *)wil::details::static_lazy<FileExplorerLogging>::get(
                                    v8,
                                    (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v9[1] > 5u )
    {
      if ( TlgKeywordOn(v9[1], 0x200000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, pwsz);
        v17 = 0;
        v20 = 0;
        v15 = &v11;
        v11 = a3;
        v18 = &v12;
        v16 = 4;
        v12 = a4;
        v19 = 4;
        TlgWrite(v10, &unk_180572B67, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
