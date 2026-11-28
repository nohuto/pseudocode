/*
 * XREFs of _lambda_0b443151e61c74dbec9dfa5208551fe5_::operator() @ 0x1801EE0B4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0b443151e61c74dbec9dfa5208551fe5___::Run @ 0x1801F6650 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0b443151e61c74dbec9dfa5208551fe5___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzqzzq @ 0x1801F96B0 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0zzq @ 0x1801F99F4 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180204C20 (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x18020809C (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_0b443151e61c74dbec9dfa5208551fe5_::operator()(__int64 a1)
{
  VIEWMODE v2; // r9d
  unsigned __int64 v3; // r8
  CJsonSerializer *v4; // rcx
  UI_INPUT_METHOD v5; // edx
  const _EVENT_DESCRIPTOR *v6; // rdx
  _MCGEN_TRACE_CONTEXT *v7; // rcx
  signed int v8; // edi
  const wchar_t *v9; // rdx
  const wchar_t *v10; // rcx
  unsigned int v11; // eax
  _MCGEN_TRACE_CONTEXT *v12; // rcx
  char v13; // al
  IViewportData *pViewportData; // [rsp+20h] [rbp-68h]
  wchar_t *pszImpressionGuid; // [rsp+30h] [rbp-58h]
  const wchar_t *v16; // [rsp+38h] [rbp-50h]
  unsigned int v17; // [rsp+40h] [rbp-48h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+50h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+68h] [rbp-20h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogLocalClickEventBGEnter);
  memset(&spszPropertiesJSON, 0, sizeof(spszPropertiesJSON));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
  v2 = *(_DWORD *)(a1 + 96);
  v3 = *(_QWORD *)(a1 + 72);
  v4 = *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL);
  pViewportData = *(IViewportData **)(a1 + 88);
  v5 = *(_DWORD *)(a1 + 80);
  spszPropertiesJSON._cchStringData = -1LL;
  spszPropertiesJSON._cchStringDataCapacity = -1LL;
  v8 = CJsonSerializer::SerializeClickEventProperties(v4, v5, v3, v2, pViewportData, &spszPropertiesJSON._pszStringData);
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
    McTemplateU0qzzqzzq(
      v7,
      v6,
      v8,
      *(const wchar_t **)(a1 + 8),
      *(const wchar_t **)(a1 + 40),
      *(_DWORD *)(a1 + 80),
      pszImpressionGuid,
      v16,
      v17);
    v13 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v13 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogLocalClickEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
}
