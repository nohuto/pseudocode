/*
 * XREFs of ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x18028BFE8
 * Callers:
 *     ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C (--R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800BEA1C (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@33333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18028C0F4 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 */

char __fastcall DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed<unsigned short const * &,unsigned short const * &,unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6)
{
  _QWORD *v10; // rax
  int v11; // r10d
  __int64 v12; // rcx
  __int64 v14; // [rsp+68h] [rbp+7h] BYREF
  __int64 v15; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+78h] [rbp+17h] BYREF
  __int64 v17; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+88h] [rbp+27h] BYREF
  __int64 v19; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v20; // [rsp+98h] [rbp+37h] BYREF

  v10 = wil::details::static_lazy<DefaultAssocLogging>::get(
          (__int64)a1,
          _lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v10[1] > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn(v10[1], 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v14 = 0x1000000LL;
      v15 = *a6;
      v12 = *a5;
      v17 = *a4;
      v18 = *a3;
      v19 = *a2;
      v20 = *a1;
      v16 = v12;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                      v11,
                      (int)&dword_18061720D,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v17,
                      (__int64)&v16,
                      (__int64)&v15,
                      (__int64)&v14);
    }
  }
  return (char)v10;
}
