/*
 * XREFs of ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1802454E4
 * Callers:
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x180244094 (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180008AE0 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180008B9C (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     _tlgKeywordOn @ 0x18004FA8C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U1@U1@U2@U2@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@33333AEBU?$_tlgWrapperByVal@$03@@334443@Z @ 0x180244434 (--$Write@U-$_tlgWrapSz@D@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$03@@U1@U1@U2@U2@U2@U1@@-$_tlgWrite.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked_(
        OpenWithTelemetry *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  OpenWithTelemetry *v5; // rcx
  __int64 v6; // rcx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 v11; // [rsp+20h] [rbp-F0h]
  __int64 v12; // [rsp+90h] [rbp-80h] BYREF
  __int64 v13; // [rsp+98h] [rbp-78h] BYREF
  __int64 v14; // [rsp+A0h] [rbp-70h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-68h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-60h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-58h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-30h] BYREF
  char v23[16]; // [rsp+E8h] [rbp-28h] BYREF
  __int128 v24; // [rsp+F8h] [rbp-18h]
  int v25; // [rsp+108h] [rbp-8h]
  __int16 v26; // [rsp+10Ch] [rbp-4h]
  char v27; // [rsp+10Eh] [rbp-2h]
  char v28[272]; // [rsp+110h] [rbp+0h] BYREF

  memset_0(v28, 0, 0x104uLL);
  v25 = 0;
  v26 = 0;
  v27 = 0;
  *(_OWORD *)v23 = 0LL;
  v24 = 0LL;
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, v28, v11, v23) )
  {
    v7 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<OpenWithLogging>::get(
                                 v6,
                                 _lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                   + 1);
    if ( *v7 > 5u )
    {
      if ( tlgKeywordOn((__int64)v7, 0x400000000000LL) )
      {
        v14 = 0LL;
        v12 = 0LL;
        v16 = (__int64)v23;
        v21 = (__int64)v28;
        v22 = (__int64)"OpenWithDialog";
        v13 = 0LL;
        v15 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          (unsigned __int8 *)dword_1804CA57E,
          v9,
          v10,
          (const char **)&v22,
          (const char **)&v21,
          (const char **)&v20,
          (const char **)&v19,
          (const char **)&v18,
          (const char **)&v17,
          (__int64)&v13 + 4,
          (const char **)&v16,
          (const char **)&v15,
          (__int64)&v13,
          (__int64)&v12 + 4,
          (__int64)&v12,
          (const char **)&v14);
      }
    }
  }
}
