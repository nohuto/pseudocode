/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18009C140
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     atexit @ 0x180111FDC (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x1801C3C74 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U1@U-$_tlgWrapSz@D@@U2@U3@U3@U3.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@35AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1801C3F54 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U3@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1801C402C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapperByVal@$01@@U-$_tlgWrapperByVal@$00@@U1@U-$.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x1801C6A34 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        BOOL *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        void *a8)
{
  int v8; // r14d
  int v11; // r12d
  _DWORD *v12; // rcx
  unsigned __int16 **v13; // rsi
  PVOID v14; // r8
  ULONGLONG *v15; // r9
  GUID v16; // xmm0
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // r9d
  int v21; // eax
  __int16 v22; // cx
  int v23; // ecx
  _DWORD *v24; // rcx
  int v25; // ecx
  int v26; // r8d
  int v27; // r9d
  __int64 v28; // rax
  int v29; // r8d
  int v30; // r9d
  int v31; // eax
  __int16 v32; // cx
  int v33; // ecx
  __int64 v34; // rax
  int v35; // r9d
  int v36; // eax
  __int16 v37; // cx
  int v38; // ecx
  __int16 v39; // [rsp+B0h] [rbp-80h] BYREF
  __int16 v40; // [rsp+B2h] [rbp-7Eh] BYREF
  int v41; // [rsp+B4h] [rbp-7Ch] BYREF
  int v42; // [rsp+B8h] [rbp-78h] BYREF
  int v43; // [rsp+BCh] [rbp-74h] BYREF
  int v44; // [rsp+C0h] [rbp-70h] BYREF
  int v45; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v46; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v49; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v50; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v53; // [rsp+100h] [rbp-30h] BYREF
  LPVOID Context; // [rsp+108h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+110h] [rbp-20h] BYREF
  GUID ProviderId; // [rsp+118h] [rbp-18h] BYREF

  Context = 0LL;
  v8 = (int)a4;
  v11 = (int)this;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = &qword_1806D7948;
    qword_1806D7948 = &Shell32Logging::`vftable';
    CallbackContext = &`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v13 = (unsigned __int16 **)CallbackContext;
    qword_1806D7950 = (__int64)CallbackContext;
    byte_1806D7958 = 1;
    v14 = CallbackContext;
    v15 = (ULONGLONG *)((char *)CallbackContext + 32);
    v16 = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
    *((_QWORD *)CallbackContext + 5) = 0LL;
    v13[6] = 0LL;
    ProviderId = v16;
    if ( !EtwEventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, v14, v15) )
      EtwEventSetInformation((REGHANDLE)v13[4], (EVENT_INFO_CLASS)2, v13[1], *v13[1]);
    dword_1806D795C = 1;
    (*(void (__fastcall **)(void *))(qword_1806D7948 + 8LL))(&qword_1806D7948);
    InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &qword_1806D7948);
  }
  v12 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v12 && *v12 )
  {
    if ( a5 )
    {
      v17 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
              v12,
              _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
      if ( **(_DWORD **)(v17 + 8) > 5u && tlgKeywordOn(*(_QWORD *)(v17 + 8), 2LL) )
      {
        fPending = *a5;
        LOBYTE(v39) = v8 != 0;
        Context = a8;
        v21 = -1;
        if ( a2 )
          v22 = *((unsigned __int8 *)a2 + 4);
        else
          v22 = -1;
        v40 = v22;
        if ( a2 )
          v23 = a2[1];
        else
          v23 = -1;
        v41 = v23;
        if ( a2 )
          v21 = *a2;
        v42 = v21;
        v43 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v20,
          (unsigned int)&unk_1806126D5,
          v19,
          v20,
          (__int64)&v43,
          (__int64)&v42,
          (__int64)&v41,
          (__int64)&v40,
          (__int64)&v39,
          (__int64)&fPending,
          (__int64)&Context);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v8 )
        {
          v24 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                               v18,
                               _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                           + 8);
          if ( *v24 > 5u )
          {
            if ( tlgKeywordOn((__int64)v24, 10LL) )
            {
              v43 = *a5;
              v40 = *((unsigned __int8 *)a2 + 4);
              v42 = a2[1];
              v41 = *a2;
              Context = a8;
              LOBYTE(v39) = 1;
              fPending = v11;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                v25,
                (unsigned int)&unk_18061265D,
                v26,
                v27,
                (__int64)&fPending,
                (__int64)&v41,
                (__int64)&v42,
                (__int64)&v40,
                (__int64)&v39,
                (__int64)&v43,
                (__int64)&Context);
            }
          }
        }
      }
    }
    else if ( a6 )
    {
      v28 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
              v12,
              _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
      if ( **(_DWORD **)(v28 + 8) > 5u && tlgKeywordOn(*(_QWORD *)(v28 + 8), 4LL) )
      {
        Context = a8;
        LOBYTE(v40) = v8 != 0;
        LOBYTE(v39) = (_BYTE)a7;
        v43 = *(_DWORD *)a6;
        v31 = -1;
        if ( a2 )
          v32 = *((unsigned __int8 *)a2 + 4);
        else
          v32 = -1;
        LOWORD(fPending) = v32;
        if ( a2 )
          v33 = a2[1];
        else
          v33 = -1;
        v42 = v33;
        if ( a2 )
          v31 = *a2;
        v41 = v31;
        v44 = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v30,
          (unsigned int)&unk_1806125D5,
          v29,
          v30,
          (__int64)&v44,
          (__int64)&v41,
          (__int64)&v42,
          (__int64)&fPending,
          (__int64)&v40,
          (__int64)&v43,
          (__int64)&v39,
          (__int64)&Context);
      }
    }
    else if ( a3 )
    {
      v34 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
              v12,
              _lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
      if ( **(_DWORD **)(v34 + 8) > 2u )
      {
        if ( tlgKeywordOn(*(_QWORD *)(v34 + 8), 1LL) )
        {
          v44 = *((_DWORD *)a3 + 20);
          v46 = *((_QWORD *)a3 + 11);
          v43 = *((_DWORD *)a3 + 8);
          v47 = *((_QWORD *)a3 + 5);
          v48 = *((_QWORD *)a3 + 6);
          v49 = *((_QWORD *)a3 + 12);
          v50 = *((_QWORD *)a3 + 9);
          LOWORD(fPending) = *((_WORD *)a3 + 28);
          v51 = *((_QWORD *)a3 + 8);
          v52 = *((_QWORD *)a3 + 2);
          v53 = *((_QWORD *)a3 + 3);
          v40 = *((_WORD *)a3 + 2);
          *(_QWORD *)&ProviderId.Data1 = *((_QWORD *)a3 + 1);
          v42 = *(_DWORD *)a3;
          v36 = -1;
          if ( a2 )
            v37 = *((unsigned __int8 *)a2 + 4);
          else
            v37 = -1;
          v39 = v37;
          if ( a2 )
            v38 = a2[1];
          else
            v38 = -1;
          v41 = v38;
          if ( a2 )
            v36 = *a2;
          v45 = v36;
          LODWORD(Context) = v11;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v35,
            (int)&dword_1806124B5,
            (__int64)&Context,
            (__int64)&v45,
            (__int64)&v41,
            (__int64)&v39,
            (__int64)&v42,
            (__int64)&ProviderId,
            (__int64)&v40,
            (__int64)&v53,
            (__int64)&v52,
            (__int64)&v51,
            (__int64)&fPending,
            (__int64)&v50,
            (__int64)&v49,
            (__int64)&v48,
            (__int64)&v47,
            (__int64)&v43,
            (__int64)&v46,
            (__int64)&v44);
        }
      }
    }
  }
}
