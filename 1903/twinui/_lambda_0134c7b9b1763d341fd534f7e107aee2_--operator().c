/*
 * XREFs of _lambda_0134c7b9b1763d341fd534f7e107aee2_::operator() @ 0x1801A8DF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2___::Run @ 0x1801B1C80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzz @ 0x1801B4E18 (McTemplateU0qzz.c)
 *     McTemplateU0zzq @ 0x1801B5354 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x1801C213C (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C5964 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_0134c7b9b1763d341fd534f7e107aee2_::operator()(const wchar_t **a1, __int64 a2, const _GUID *a3)
{
  VIEWMODE v4; // r9d
  unsigned __int64 v5; // r8
  UI_INPUT_METHOD v6; // edx
  CJsonSerializer *v7; // rcx
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  signed int v9; // edi
  const _GUID *v10; // r8
  const wchar_t *v11; // rdx
  const wchar_t *v12; // rcx
  unsigned int v13; // eax
  _MCGEN_TRACE_CONTEXT *v14; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAttributionClickBGEnter, a3);
  memset(&spszPropertiesJSON, 0, sizeof(spszPropertiesJSON));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
  v4 = *((_DWORD *)a1 + 21);
  v5 = (unsigned __int64)a1[9];
  v6 = *((_DWORD *)a1 + 20);
  v7 = (CJsonSerializer *)*((_QWORD *)*a1 + 63);
  spszPropertiesJSON._cchStringData = -1LL;
  spszPropertiesJSON._cchStringDataCapacity = -1LL;
  v9 = CJsonSerializer::SerializeAttributionClickProperties(v7, v6, v5, v4, &spszPropertiesJSON._pszStringData);
  if ( v9 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
    v11 = a1[5];
    v12 = a1[1];
    spszQueryString._cchStringData = -1LL;
    spszQueryString._cchStringDataCapacity = -1LL;
    v9 = QueryStringSerializer::SerializeGPing(
           v12,
           v11,
           spszPropertiesJSON._pszStringData,
           &spszQueryString._pszStringData);
    if ( v9 >= 0 )
    {
      v13 = CConnectedSearchTransport::_HttpRequest(
              *((CConnectedSearchTransport **)*a1 + 33),
              Instrumentation_GPing,
              L"GET",
              spszQueryString._pszStringData,
              0LL,
              Default,
              a1[1],
              0LL);
      v9 = v13;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0zzq(v14, &ConnectedSearch_UploadPayload, pszStatus, spszQueryString._pszStringData, v13);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    McTemplateU0qzz(v8, &ConnectedSearch_LogAttributionClickEventProcessingComplete, v9, a1[1], a1[5]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAttributionClickBGExit, v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
}
