/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180067FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x180068050 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800681C8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details::static_lazy<wil::details::FeatureLogging> *featureId,
        const FEATURE_LOGGED_TRAITS *traits,
        const FEATURE_ERROR *error,
        int enabled,
        const wil_ReportingKind *kind,
        const wil_VariantReportingKind *variantKind,
        unsigned __int8 variant,
        unsigned __int64 addend)
{
  wil::details::FeatureLogging *v11; // rax
  unsigned __int64 v12; // r8
  wil::details::static_lazy<wil::details::FeatureLogging> *v13; // rcx
  const wil_ReportingKind *v14; // r14
  wil::details::FeatureLogging *v15; // rax
  wil::details::static_lazy<wil::details::FeatureLogging> *v16; // rcx
  __int64 v17; // rdx
  const _TlgProvider_t *v18; // r10
  __int16 stage; // ax
  int version; // ecx
  int baseVersion; // ecx
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v23; // rcx
  const wil_VariantReportingKind *v24; // r14
  const _TlgProvider_t *v25; // rcx
  __int64 v26; // rdx
  const _TlgProvider_t *v27; // rcx
  __int16 v28; // ax
  int v29; // edx
  int v30; // edx
  wil::details::FeatureLogging *v31; // rax
  __int16 v32; // ax
  int v33; // ecx
  int v34; // ecx
  const char *file; // rdx
  const char *modulePath; // rdx
  const char *originModule; // rdx
  const char *originCallerModule; // rdx
  const _TlgProvider_t *v39; // r10
  _BYTE v40[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v41; // [rsp+32h] [rbp-CEh] BYREF
  int v42; // [rsp+34h] [rbp-CCh] BYREF
  __int32 v43; // [rsp+38h] [rbp-C8h] BYREF
  __int32 v44; // [rsp+3Ch] [rbp-C4h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[20]; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+1D0h] [rbp+D0h] BYREF

  v46 = (int)featureId;
  v11 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
          featureId,
          lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v11, 0, v12) )
  {
    v14 = kind;
    if ( kind )
    {
      v15 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
              v13,
              lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
      if ( v15->m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v15->m_providerHandle, 2uLL) )
      {
        *(_QWORD *)&_TlgData[2].Size = 4LL;
        _TlgData[2].Ptr = (unsigned __int64)&v46;
        stage = -1;
        if ( traits )
          version = traits->version;
        else
          version = -1;
        v44 = version;
        _TlgData[3].Ptr = (unsigned __int64)&v44;
        *(_QWORD *)&_TlgData[3].Size = 4LL;
        if ( traits )
          baseVersion = traits->baseVersion;
        else
          baseVersion = -1;
        v42 = baseVersion;
        _TlgData[4].Ptr = (unsigned __int64)&v42;
        *(_QWORD *)&_TlgData[4].Size = 4LL;
        if ( traits )
          stage = traits->stage;
        v41 = stage;
        *(_QWORD *)&_TlgData[5].Size = v17;
        _TlgData[5].Ptr = (unsigned __int64)&v41;
        v40[0] = enabled != 0;
        *(_QWORD *)&_TlgData[6].Size = 1LL;
        _TlgData[6].Ptr = (unsigned __int64)v40;
        v43 = *v14;
        _TlgData[7].Ptr = (unsigned __int64)&v43;
        _TlgData[8].Ptr = (unsigned __int64)&addend;
        *(_QWORD *)&_TlgData[7].Size = 4LL;
        *(_QWORD *)&_TlgData[8].Size = 8LL;
        TlgWrite(v18, &TlgEvent_28._TlgChannel, 0LL, 0LL, 9u, _TlgData);
      }
      if ( traits->stage == 1 )
      {
        if ( enabled )
        {
          m_providerHandle = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                               v16,
                               lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)->m_providerHandle;
          if ( m_providerHandle->LevelPlus1 > 5 )
          {
            if ( TlgKeywordOn(m_providerHandle, 0xAuLL) )
            {
              *(_QWORD *)&_TlgData[2].Size = 4LL;
              _TlgData[2].Ptr = (unsigned __int64)&v46;
              v43 = traits->version;
              _TlgData[3].Ptr = (unsigned __int64)&v43;
              v42 = traits->baseVersion;
              _TlgData[4].Ptr = (unsigned __int64)&v42;
              v41 = traits->stage;
              _TlgData[5].Ptr = (unsigned __int64)&v41;
              _TlgData[6].Ptr = (unsigned __int64)v40;
              v44 = *v14;
              _TlgData[7].Ptr = (unsigned __int64)&v44;
              _TlgData[8].Ptr = (unsigned __int64)&addend;
              *(_QWORD *)&_TlgData[3].Size = 4LL;
              *(_QWORD *)&_TlgData[4].Size = 4LL;
              *(_QWORD *)&_TlgData[5].Size = 2LL;
              v40[0] = 1;
              *(_QWORD *)&_TlgData[6].Size = 1LL;
              *(_QWORD *)&_TlgData[7].Size = 4LL;
              *(_QWORD *)&_TlgData[8].Size = 8LL;
              TlgWrite(v23, &TlgEvent_27._TlgChannel, 0LL, 0LL, 9u, _TlgData);
            }
          }
        }
      }
    }
    else
    {
      v24 = variantKind;
      if ( variantKind )
      {
        v25 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                v13,
                lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)->m_providerHandle;
        if ( v25->LevelPlus1 > 5 && TlgKeywordOn(v25, 4uLL) )
        {
          *(_QWORD *)&_TlgData[2].Size = v26;
          _TlgData[2].Ptr = (unsigned __int64)&v46;
          v28 = -1;
          if ( traits )
            v29 = traits->version;
          else
            v29 = -1;
          v43 = v29;
          _TlgData[3].Ptr = (unsigned __int64)&v43;
          *(_QWORD *)&_TlgData[3].Size = 4LL;
          if ( traits )
            v30 = traits->baseVersion;
          else
            v30 = -1;
          v42 = v30;
          _TlgData[4].Ptr = (unsigned __int64)&v42;
          *(_QWORD *)&_TlgData[4].Size = 4LL;
          if ( traits )
            v28 = traits->stage;
          v41 = v28;
          *(_QWORD *)&_TlgData[5].Size = 2LL;
          _TlgData[5].Ptr = (unsigned __int64)&v41;
          v40[0] = enabled != 0;
          *(_QWORD *)&_TlgData[6].Size = 1LL;
          _TlgData[6].Ptr = (unsigned __int64)v40;
          v44 = *v24;
          _TlgData[7].Ptr = (unsigned __int64)&v44;
          _TlgData[8].Ptr = (unsigned __int64)&variant;
          _TlgData[9].Ptr = (unsigned __int64)&addend;
          *(_QWORD *)&_TlgData[7].Size = 4LL;
          *(_QWORD *)&_TlgData[8].Size = 1LL;
          *(_QWORD *)&_TlgData[9].Size = 8LL;
          TlgWrite(v27, &TlgEvent_26._TlgChannel, 0LL, 0LL, 0xAu, _TlgData);
        }
      }
      else if ( error )
      {
        v31 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                v13,
                lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( v31->m_providerHandle->LevelPlus1 > 2 )
        {
          if ( TlgKeywordOn(v31->m_providerHandle, 1uLL) )
          {
            *(_QWORD *)&_TlgData[2].Size = 4LL;
            _TlgData[2].Ptr = (unsigned __int64)&v46;
            v32 = -1;
            if ( traits )
              v33 = traits->version;
            else
              v33 = -1;
            v43 = v33;
            _TlgData[3].Ptr = (unsigned __int64)&v43;
            *(_QWORD *)&_TlgData[3].Size = 4LL;
            if ( traits )
              v34 = traits->baseVersion;
            else
              v34 = -1;
            v42 = v34;
            _TlgData[4].Ptr = (unsigned __int64)&v42;
            *(_QWORD *)&_TlgData[4].Size = 4LL;
            if ( traits )
              v32 = traits->stage;
            file = error->file;
            v41 = v32;
            _TlgData[5].Ptr = (unsigned __int64)&v41;
            *(_QWORD *)&_TlgData[5].Size = 2LL;
            _TlgData[6].Ptr = (unsigned __int64)error;
            *(_QWORD *)&_TlgData[6].Size = 4LL;
            TlgCreateSz(&_TlgData[7], file);
            modulePath = error->modulePath;
            _TlgData[8].Ptr = (unsigned __int64)&error->lineNumber;
            *(_QWORD *)&_TlgData[8].Size = 2LL;
            TlgCreateSz(&_TlgData[9], modulePath);
            TlgCreateSz(&_TlgData[10], error->process);
            TlgCreateSz(&_TlgData[11], error->originFile);
            originModule = error->originModule;
            _TlgData[12].Ptr = (unsigned __int64)&error->originLineNumber;
            *(_QWORD *)&_TlgData[12].Size = 2LL;
            TlgCreateSz(&_TlgData[13], originModule);
            TlgCreateSz(&_TlgData[14], error->originName);
            TlgCreateSz(&_TlgData[15], error->message);
            TlgCreateSz(&_TlgData[16], error->callerModule);
            originCallerModule = error->originCallerModule;
            _TlgData[17].Ptr = (unsigned __int64)&error->callerReturnAddressOffset;
            *(_QWORD *)&_TlgData[17].Size = 4LL;
            TlgCreateSz(&_TlgData[18], originCallerModule);
            *(_QWORD *)&_TlgData[19].Size = 4LL;
            _TlgData[19].Ptr = (unsigned __int64)&error->originCallerReturnAddressOffset;
            TlgWrite(v39, &TlgEvent_25._TlgChannel, 0LL, 0LL, 0x14u, _TlgData);
          }
        }
      }
    }
  }
}
