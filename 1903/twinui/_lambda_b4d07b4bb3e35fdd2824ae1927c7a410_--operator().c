/*
 * XREFs of _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::operator() @ 0x1801AA558
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___::Run @ 0x1801B1FC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzzq @ 0x1801B4F00 (McTemplateU0qzzq.c)
 *     McTemplateU0zzq @ 0x1801B5354 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x1801C25A8 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C5964 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  unsigned __int64 v4; // r9
  UI_INPUT_METHOD v5; // r8d
  UI_SCROLL_DIRECTION v6; // edx
  CJsonSerializer *v7; // rcx
  const _EVENT_DESCRIPTOR *v8; // rdx
  _MCGEN_TRACE_CONTEXT *v9; // rcx
  signed int v10; // edi
  const _GUID *v11; // r8
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  unsigned int v14; // eax
  _MCGEN_TRACE_CONTEXT *v15; // rcx
  VIEWMODE viewMode; // [rsp+20h] [rbp-50h]
  unsigned __int64 ullTimeToLoadNext; // [rsp+28h] [rbp-48h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailArrowClickBGEnter, a3);
  memset(&spszPropertiesJSON, 0, sizeof(spszPropertiesJSON));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
  v4 = *(_QWORD *)(a1 + 80);
  v5 = *(_DWORD *)(a1 + 88);
  v6 = *(_DWORD *)(a1 + 72);
  v7 = *(CJsonSerializer **)(*(_QWORD *)a1 + 504LL);
  ullTimeToLoadNext = *(_QWORD *)(a1 + 96);
  viewMode = *(_DWORD *)(a1 + 104);
  spszPropertiesJSON._cchStringData = -1LL;
  spszPropertiesJSON._cchStringDataCapacity = -1LL;
  v10 = CJsonSerializer::SerializeDetailArrowClickProperties(
          v7,
          v6,
          v5,
          v4,
          viewMode,
          ullTimeToLoadNext,
          &spszPropertiesJSON._pszStringData);
  if ( v10 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
    v12 = *(const wchar_t **)(a1 + 40);
    v13 = *(const wchar_t **)(a1 + 8);
    spszQueryString._cchStringData = -1LL;
    spszQueryString._cchStringDataCapacity = -1LL;
    v10 = QueryStringSerializer::SerializeGPing(
            v13,
            v12,
            spszPropertiesJSON._pszStringData,
            &spszQueryString._pszStringData);
    if ( v10 >= 0 )
    {
      v14 = CConnectedSearchTransport::_HttpRequest(
              *(CConnectedSearchTransport **)(*(_QWORD *)a1 + 264LL),
              Instrumentation_GPing,
              L"GET",
              spszQueryString._pszStringData,
              0LL,
              Default,
              *(const wchar_t **)(a1 + 8),
              0LL);
      v10 = v14;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0zzq(v15, &ConnectedSearch_UploadPayload, pszStatus, spszQueryString._pszStringData, v14);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    McTemplateU0qzzq(v9, v8, v10, *(const wchar_t **)(a1 + 8), *(const wchar_t **)(a1 + 40), *(_DWORD *)(a1 + 72));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailArrowClickBGExit, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
}
