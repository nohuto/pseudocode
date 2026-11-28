/*
 * XREFs of ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x180584DEC
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x180040AD0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z @ 0x18001F804 (--$Write@U-$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U-$_tlgWrapperArray@$03@@@-$_tlgWriteTempla.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18003F4C0 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::NewDesktopCreated_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2)
{
  _DWORD *v3; // r8
  __int64 v4; // r9
  const WCHAR *v5; // rdx
  bool v6; // zf
  const WCHAR *v7; // rax
  __int64 v8; // [rsp+50h] [rbp+7h] BYREF
  __int64 v9; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h] BYREF
  unsigned __int16 v11; // [rsp+68h] [rbp+1Fh]
  __int64 v12; // [rsp+70h] [rbp+27h] BYREF
  int v13; // [rsp+78h] [rbp+2Fh]
  __int64 v14; // [rsp+80h] [rbp+37h] BYREF
  int v15; // [rsp+88h] [rbp+3Fh]
  unsigned __int16 v16; // [rsp+90h] [rbp+47h] BYREF

  v16 = *((_WORD *)a2 + 8);
  v3 = (_DWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                   (__int64)this,
                   _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)[1];
  if ( *v3 > 5u )
  {
    v5 = &pszStart;
    v10 = *((_QWORD *)a2 + 5);
    v12 = *((_QWORD *)a2 + 4);
    v6 = *((_QWORD *)a2 + 1) == 0LL;
    v13 = 16 * v16;
    v14 = (__int64)&v16;
    v7 = &pszStart;
    if ( !v6 )
      v7 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v6 = *(_QWORD *)a2 == 0LL;
    v8 = (__int64)v7;
    if ( !v6 )
      v5 = *(const WCHAR **)a2;
    v11 = v16;
    v9 = (__int64)v5;
    v15 = 2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
      (int)v3,
      (int)&dword_18061F0A0,
      (__int64)v3,
      v4,
      (const WCHAR **)&v9,
      (const WCHAR **)&v8,
      &v14,
      &v12,
      &v10);
  }
}
