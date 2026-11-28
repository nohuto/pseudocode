/*
 * XREFs of _lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator() @ 0x1801EF998
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f___::Run @ 0x1801F6880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzq @ 0x1801F95D0 (McTemplateU0qzzq.c)
 *     McTemplateU0zzq @ 0x1801F99F4 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PEAPEAG@Z @ 0x180204DC4 (-SerializeDetailArrowClickProperties@CJsonSerializer@@QEAAJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_MET.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x18020809C (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_d4fcd23e0c587eb5cd7d984aa59e0b3f_::operator()(__int64 a1)
{
  unsigned __int64 v2; // r9
  UI_INPUT_METHOD v3; // r8d
  UI_SCROLL_DIRECTION v4; // edx
  CJsonSerializer *v5; // rcx
  const _EVENT_DESCRIPTOR *v6; // rdx
  _MCGEN_TRACE_CONTEXT *v7; // rcx
  signed int v8; // edi
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  unsigned int v11; // eax
  _MCGEN_TRACE_CONTEXT *v12; // rcx
  char v13; // al
  VIEWMODE viewMode; // [rsp+20h] [rbp-58h]
  unsigned __int64 ullTimeToLoadNext; // [rsp+28h] [rbp-50h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+40h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+58h] [rbp-20h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailArrowClickBGEnter);
  memset(&spszPropertiesJSON, 0, sizeof(spszPropertiesJSON));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(_DWORD *)(a1 + 88);
  v4 = *(_DWORD *)(a1 + 72);
  v5 = *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL);
  ullTimeToLoadNext = *(_QWORD *)(a1 + 96);
  viewMode = *(_DWORD *)(a1 + 104);
  spszPropertiesJSON._cchStringData = -1LL;
  spszPropertiesJSON._cchStringDataCapacity = -1LL;
  v8 = CJsonSerializer::SerializeDetailArrowClickProperties(
         v5,
         v4,
         v3,
         v2,
         viewMode,
         ullTimeToLoadNext,
         &spszPropertiesJSON._pszStringData);
  if ( v8 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
    v9 = *(const wchar_t **)(a1 + 40);
    v10 = *(const wchar_t **)(a1 + 8);
    spszQueryString._cchStringData = -1LL;
    spszQueryString._cchStringDataCapacity = -1LL;
    v8 = QueryStringSerializer::SerializeGPing(
           v10,
           v9,
           spszPropertiesJSON._pszStringData,
           &spszQueryString._pszStringData);
    if ( v8 >= 0 )
    {
      v11 = CConnectedSearchTransport::_HttpRequest(
              *(CConnectedSearchTransport **)(*(_QWORD *)a1 + 272LL),
              Instrumentation_GPing,
              L"GET",
              spszQueryString._pszStringData,
              0LL,
              Default,
              *(const wchar_t **)(a1 + 8),
              0LL);
      v8 = v11;
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq(v12, &ConnectedSearch_UploadPayload, pszStatus, spszQueryString._pszStringData, v11);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  v13 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzzq(v7, v6, v8, *(const wchar_t **)(a1 + 8), *(const wchar_t **)(a1 + 40), *(_DWORD *)(a1 + 72));
    v13 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v13 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailArrowClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
}
