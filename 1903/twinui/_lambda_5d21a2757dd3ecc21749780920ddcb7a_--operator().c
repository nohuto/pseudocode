/*
 * XREFs of _lambda_5d21a2757dd3ecc21749780920ddcb7a_::operator() @ 0x1801A9904
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d21a2757dd3ecc21749780920ddcb7a___::Run @ 0x1801B1E30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d21a2757dd3ecc21749780920ddcb7a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzzqzzq @ 0x1801B4FF0 (McTemplateU0qzzqzzq.c)
 *     McTemplateU0zzq @ 0x1801B5354 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C23FC (-SerializeClickEventProperties@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PEAUIViewp.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C5964 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_5d21a2757dd3ecc21749780920ddcb7a_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  VIEWMODE v4; // r9d
  unsigned __int64 v5; // r8
  CJsonSerializer *v6; // rcx
  UI_INPUT_METHOD v7; // edx
  const _EVENT_DESCRIPTOR *v8; // rdx
  _MCGEN_TRACE_CONTEXT *v9; // rcx
  signed int v10; // edi
  const _GUID *v11; // r8
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rcx
  unsigned int v14; // eax
  _MCGEN_TRACE_CONTEXT *v15; // rcx
  IViewportData *pViewportData; // [rsp+20h] [rbp-60h]
  wchar_t *pszImpressionGuid; // [rsp+30h] [rbp-50h]
  const wchar_t *v18; // [rsp+38h] [rbp-48h]
  unsigned int v19; // [rsp+40h] [rbp-40h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPropertiesJSON; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogLocalClickEventBGEnter, a3);
  memset(&spszPropertiesJSON, 0, sizeof(spszPropertiesJSON));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
  v4 = *(_DWORD *)(a1 + 96);
  v5 = *(_QWORD *)(a1 + 72);
  v6 = *(CJsonSerializer **)(*(_QWORD *)a1 + 504LL);
  pViewportData = *(IViewportData **)(a1 + 88);
  v7 = *(_DWORD *)(a1 + 80);
  spszPropertiesJSON._cchStringData = -1LL;
  spszPropertiesJSON._cchStringDataCapacity = -1LL;
  v10 = CJsonSerializer::SerializeClickEventProperties(
          v6,
          v7,
          v5,
          v4,
          pViewportData,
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
    McTemplateU0qzzqzzq(
      v9,
      v8,
      v10,
      *(const wchar_t **)(a1 + 8),
      *(const wchar_t **)(a1 + 40),
      *(_DWORD *)(a1 + 80),
      pszImpressionGuid,
      v18,
      v19);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogLocalClickEventBGExit, v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPropertiesJSON);
}
