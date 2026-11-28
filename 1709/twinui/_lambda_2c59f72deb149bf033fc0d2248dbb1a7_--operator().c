/*
 * XREFs of _lambda_2c59f72deb149bf033fc0d2248dbb1a7_::operator() @ 0x1801EE5F8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2c59f72deb149bf033fc0d2248dbb1a7___::Run @ 0x1801F66E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2c59f72deb149bf033fc0d2248dbb1a7___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzztz @ 0x1801F97C8 (McTemplateU0qzztz.c)
 *     McTemplateU0zzq @ 0x1801F99F4 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x180205A08 (-SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x180208178 (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_2c59f72deb149bf033fc0d2248dbb1a7_::operator()(__int64 a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  char v8; // r9
  char v9; // r8
  char v10; // dl
  CJsonSerializer *v11; // rcx
  wchar_t *pszStringData; // rsi
  const _EVENT_DESCRIPTOR *v13; // rdx
  _MCGEN_TRACE_CONTEXT *v14; // rcx
  signed int v15; // edi
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rcx
  unsigned int v18; // eax
  _MCGEN_TRACE_CONTEXT *v19; // rcx
  char v20; // al
  char pszPayload; // [rsp+20h] [rbp-C8h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJsonPayload; // [rsp+40h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryParams; // [rsp+58h] [rbp-90h] BYREF
  SRV_PERF_TIMESTAMPS v24; // [rsp+70h] [rbp-78h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfPingEventBGEnter);
  v2 = *(_OWORD *)(a1 + 80);
  memset(&spszJsonPayload, 0, sizeof(spszJsonPayload));
  v3 = *(_OWORD *)(a1 + 96);
  *(_OWORD *)&v24.ullRequestStart = v2;
  v4 = *(_OWORD *)(a1 + 112);
  *(_OWORD *)&v24.ullResponseReceived = v3;
  v5 = *(_OWORD *)(a1 + 128);
  *(_OWORD *)&v24.ullTemplateDownloadComplete = v4;
  v6 = *(_OWORD *)(a1 + 144);
  *(_OWORD *)&v24.ullLocalReadyToRender = v5;
  v7 = *(_OWORD *)(a1 + 160);
  *(_OWORD *)&v24.ullWebRenderStart = v6;
  v24.ullRenderComplete = *(_QWORD *)(a1 + 176);
  *(_OWORD *)&v24.ullContentionComplete = v7;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJsonPayload);
  v8 = *(_BYTE *)(a1 + 74);
  v9 = *(_BYTE *)(a1 + 73);
  v10 = *(_BYTE *)(a1 + 72);
  v11 = *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL);
  pszPayload = *(_BYTE *)(a1 + 75);
  spszJsonPayload._cchStringData = -1LL;
  spszJsonPayload._cchStringDataCapacity = -1LL;
  pszStringData = (wchar_t *)pszStatus;
  v15 = CJsonSerializer::SerializePerfPing(v11, v10, v9, v8, pszPayload, &v24, &spszJsonPayload._pszStringData);
  if ( v15 >= 0 )
  {
    memset(&spszQueryParams, 0, sizeof(spszQueryParams));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryParams);
    v16 = *(const wchar_t **)(a1 + 40);
    v17 = *(const wchar_t **)(a1 + 8);
    spszQueryParams._cchStringData = -1LL;
    spszQueryParams._cchStringDataCapacity = -1LL;
    v15 = QueryStringSerializer::SerializePerfPing(
            v17,
            v16,
            spszJsonPayload._pszStringData,
            &spszQueryParams._pszStringData);
    if ( v15 >= 0 )
    {
      v18 = CConnectedSearchTransport::_HttpRequest(
              *(CConnectedSearchTransport **)(*(_QWORD *)a1 + 272LL),
              Instrumentation_Perf,
              L"GET",
              spszQueryParams._pszStringData,
              0LL,
              Default,
              *(const wchar_t **)(a1 + 8),
              0LL);
      v15 = v18;
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0zzq(v19, &ConnectedSearch_UploadPayload, pszStatus, spszQueryParams._pszStringData, v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryParams);
  }
  v20 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    if ( spszJsonPayload._pszStringData )
      pszStringData = spszJsonPayload._pszStringData;
    McTemplateU0qzztz(
      v14,
      v13,
      v15,
      *(const wchar_t **)(a1 + 8),
      *(const wchar_t **)(a1 + 40),
      *(unsigned __int8 *)(a1 + 72),
      pszStringData);
    v20 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v20 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfPingEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJsonPayload);
}
