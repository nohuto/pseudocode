/*
 * XREFs of _lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator() @ 0x1801EE824
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3e6bc00b6a5d82841253bd66417a0d24___::Run @ 0x1801F6720 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3e6bc00b6a5d82841253bd66417a0d24___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzqzzq @ 0x1801F96B0 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0zzq @ 0x1801F99F4 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180204C20 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x18020809C (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180209CE4 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 */

void __fastcall lambda_3e6bc00b6a5d82841253bd66417a0d24_::operator()(__int64 a1)
{
  IItem *v2; // rdx
  const wchar_t *v3; // rcx
  int TelemetryIdFromSuggestionItem; // eax
  const _EVENT_DESCRIPTOR *v5; // rdx
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  const wchar_t *cchStringData; // rsi
  signed int v8; // edi
  VIEWMODE v9; // r9d
  unsigned __int64 v10; // r8
  CJsonSerializer *v11; // rcx
  UI_INPUT_METHOD v12; // edx
  const wchar_t *v13; // rcx
  unsigned int v14; // eax
  _MCGEN_TRACE_CONTEXT *v15; // rcx
  IViewportData *pViewportData; // [rsp+28h] [rbp-39h]
  wchar_t *pszImpressionGuid; // [rsp+38h] [rbp-29h]
  IStream **ppResponseStream; // [rsp+40h] [rbp-21h]
  unsigned int v19; // [rsp+48h] [rbp-19h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+50h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+68h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+98h] [rbp+37h]

  spszTelemetryId._cchStringData = 0LL;
  spszTelemetryId._cchStringDataCapacity = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszTelemetryId._cchStringData);
  v2 = *(IItem **)(a1 + 72);
  v3 = *(const wchar_t **)(a1 + 8);
  spszTelemetryId._cchStringDataCapacity = -1LL;
  v23 = -1LL;
  TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                    v3,
                                    v2,
                                    (wchar_t **)&spszTelemetryId._cchStringData,
                                    0LL);
  cchStringData = (const wchar_t *)spszTelemetryId._cchStringData;
  v8 = TelemetryIdFromSuggestionItem;
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    spszPropertiesJSON._cchStringData = 0LL;
    spszPropertiesJSON._cchStringDataCapacity = 0LL;
    spszTelemetryId._pszStringData = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPropertiesJSON._cchStringData);
    v9 = *(_DWORD *)(a1 + 104);
    v10 = *(_QWORD *)(a1 + 80);
    v11 = *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL);
    pViewportData = *(IViewportData **)(a1 + 96);
    v12 = *(_DWORD *)(a1 + 88);
    spszPropertiesJSON._cchStringDataCapacity = -1LL;
    spszTelemetryId._pszStringData = (wchar_t *)-1LL;
    v8 = CJsonSerializer::SerializeClickEventProperties(
           v11,
           v12,
           v10,
           v9,
           pViewportData,
           (wchar_t **)&spszPropertiesJSON._cchStringData);
    if ( v8 >= 0 )
    {
      spszQueryString._cchStringData = 0LL;
      spszQueryString._cchStringDataCapacity = 0LL;
      spszPropertiesJSON._pszStringData = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQueryString._cchStringData);
      v13 = *(const wchar_t **)(a1 + 40);
      spszQueryString._cchStringDataCapacity = -1LL;
      spszPropertiesJSON._pszStringData = (wchar_t *)-1LL;
      v8 = QueryStringSerializer::SerializeGPing(
             v13,
             cchStringData,
             (const wchar_t *)spszPropertiesJSON._cchStringData,
             (wchar_t **)&spszQueryString._cchStringData);
      if ( v8 >= 0 )
      {
        v14 = CConnectedSearchTransport::_HttpRequest(
                *(CConnectedSearchTransport **)(*(_QWORD *)a1 + 272LL),
                Instrumentation_GPing,
                L"GET",
                (const wchar_t *)spszQueryString._cchStringData,
                0LL,
                Default,
                *(const wchar_t **)(a1 + 40),
                0LL);
        v8 = v14;
        if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0zzq(
            v15,
            &ConnectedSearch_UploadPayload,
            pszStatus,
            (const wchar_t *)spszQueryString._cchStringData,
            v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQueryString._cchStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPropertiesJSON._cchStringData);
  }
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzqzzq(
      v6,
      v5,
      v8,
      *(const wchar_t **)(a1 + 40),
      cchStringData,
      *(_DWORD *)(a1 + 88),
      pszImpressionGuid,
      (const wchar_t *)ppResponseStream,
      v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszTelemetryId._cchStringData);
}
