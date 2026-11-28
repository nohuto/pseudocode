/*
 * XREFs of _lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator() @ 0x1801EFEF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___::Run @ 0x1801F6930 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzz @ 0x1801F94F8 (McTemplateU0qzz.c)
 *     McTemplateU0zzq @ 0x1801F99F4 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAPEAG@Z @ 0x180204980 (-SerializeAttributionClickProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAP.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x18020809C (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_fa269e3fb10cf8a24f3b5e8d06d1bb5e_::operator()(const wchar_t **a1)
{
  VIEWMODE v2; // r9d
  unsigned __int64 v3; // r8
  UI_INPUT_METHOD v4; // edx
  CJsonSerializer *v5; // rcx
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  signed int v7; // edi
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  unsigned int v10; // eax
  _MCGEN_TRACE_CONTEXT *v11; // rcx
  char v12; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+40h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+58h] [rbp-20h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAttributionClickBGEnter);
  memset(&spszPropertiesJSON, 0, sizeof(spszPropertiesJSON));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
  v2 = *((_DWORD *)a1 + 21);
  v3 = (unsigned __int64)a1[9];
  v4 = *((_DWORD *)a1 + 20);
  v5 = (CJsonSerializer *)*((_QWORD *)*a1 + 64);
  spszPropertiesJSON._cchStringData = -1LL;
  spszPropertiesJSON._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeAttributionClickProperties(v5, v4, v3, v2, &spszPropertiesJSON._pszStringData);
  if ( v7 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
    v8 = a1[5];
    v9 = a1[1];
    spszQueryString._cchStringData = -1LL;
    spszQueryString._cchStringDataCapacity = -1LL;
    v7 = QueryStringSerializer::SerializeGPing(
           v9,
           v8,
           spszPropertiesJSON._pszStringData,
           &spszQueryString._pszStringData);
    if ( v7 >= 0 )
    {
      v10 = CConnectedSearchTransport::_HttpRequest(
              *((CConnectedSearchTransport **)*a1 + 34),
              Instrumentation_GPing,
              L"GET",
              spszQueryString._pszStringData,
              0LL,
              Default,
              a1[1],
              0LL);
      v7 = v10;
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq(v11, &ConnectedSearch_UploadPayload, pszStatus, spszQueryString._pszStringData, v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  v12 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzz(v6, &ConnectedSearch_LogAttributionClickEventProcessingComplete, v7, a1[1], a1[5]);
    v12 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v12 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAttributionClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
}
