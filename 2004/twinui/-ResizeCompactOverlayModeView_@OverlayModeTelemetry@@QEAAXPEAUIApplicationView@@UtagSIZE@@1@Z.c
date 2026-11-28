/*
 * XREFs of ?ResizeCompactOverlayModeView_@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18017B1B8
 * Callers:
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x180176E24 (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18005BC50 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180176FDC (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall OverlayModeTelemetry::ResizeCompactOverlayModeView_(
        OverlayModeTelemetry *this,
        struct IApplicationView *a2,
        struct tagSIZE a3,
        struct tagSIZE a4)
{
  LONG cx; // ebx
  LONG v5; // edi
  __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  LONG cy; // [rsp+58h] [rbp-9h] BYREF
  LONG v13; // [rsp+5Ch] [rbp-5h] BYREF
  __int64 v14; // [rsp+60h] [rbp-1h] BYREF
  __int64 v15[2]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v16; // [rsp+78h] [rbp+17h] BYREF
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  __int64 v18; // [rsp+88h] [rbp+27h]
  __int64 v19; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v20; // [rsp+D0h] [rbp+6Fh] BYREF
  struct tagSIZE v21; // [rsp+D8h] [rbp+77h]
  struct tagSIZE v22; // [rsp+E0h] [rbp+7Fh]

  v22 = a4;
  v21 = a3;
  v19 = (__int64)this;
  v15[1] = -2LL;
  cx = a4.cx;
  v5 = a3.cx;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  v17 = -1LL;
  v18 = -1LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 136LL))(a2, &v16) >= 0 )
  {
    v8 = (_DWORD *)wil::details::static_lazy<WindowManagementLogging>::get(
                     v7,
                     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
    if ( *v8 > 5u )
    {
      if ( tlgKeywordOn((__int64)v8, 0x400000000000LL) )
      {
        v14 = (__int64)a2;
        LODWORD(v19) = v22.cy;
        LODWORD(v20) = cx;
        cy = v21.cy;
        v13 = v5;
        v15[0] = v16;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v9,
          (unsigned __int8 *)dword_1804C41FE,
          v10,
          v11,
          (const WCHAR **)v15,
          (__int64)&v13,
          (__int64)&cy,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v14);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
}
