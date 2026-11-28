/*
 * XREFs of _lambda_a947ac835df95bf8f8391d6d7cee2a26_::operator() @ 0x1801AA26C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a947ac835df95bf8f8391d6d7cee2a26___::Run @ 0x1801B1F10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a947ac835df95bf8f8391d6d7cee2a26___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzztz @ 0x1801B5110 (McTemplateU0qzztz.c)
 *     McTemplateU0zzq @ 0x1801B5354 (McTemplateU0zzq.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z @ 0x1801C3230 (-SerializePerfPing@CJsonSerializer@@QEAAJ_N000USRV_PERF_TIMESTAMPS@@PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C5A44 (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 */

void __fastcall lambda_a947ac835df95bf8f8391d6d7cee2a26_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  char v10; // r9
  char v11; // r8
  char v12; // dl
  CJsonSerializer *v13; // rcx
  const wchar_t *cchStringData; // rsi
  const _EVENT_DESCRIPTOR *v15; // rdx
  _MCGEN_TRACE_CONTEXT *v16; // rcx
  signed int v17; // edi
  const _GUID *v18; // r8
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rcx
  unsigned int v21; // eax
  _MCGEN_TRACE_CONTEXT *v22; // rcx
  char pszPayload; // [rsp+28h] [rbp-69h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJsonPayload; // [rsp+40h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryParams; // [rsp+58h] [rbp-39h] BYREF
  __int64 v26; // [rsp+70h] [rbp-21h]
  SRV_PERF_TIMESTAMPS v27; // [rsp+78h] [rbp-19h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfPingEventBGEnter, a3);
  v4 = *(_OWORD *)(a1 + 80);
  spszJsonPayload._cchStringData = 0LL;
  v5 = *(_OWORD *)(a1 + 96);
  spszJsonPayload._cchStringDataCapacity = 0LL;
  spszQueryParams._pszStringData = 0LL;
  *(_OWORD *)&v27.ullRequestStart = v4;
  v6 = *(_OWORD *)(a1 + 112);
  *(_OWORD *)&v27.ullResponseReceived = v5;
  v7 = *(_OWORD *)(a1 + 128);
  *(_OWORD *)&v27.ullTemplateDownloadComplete = v6;
  v8 = *(_OWORD *)(a1 + 144);
  *(_OWORD *)&v27.ullLocalReadyToRender = v7;
  v9 = *(_OWORD *)(a1 + 160);
  *(_OWORD *)&v27.ullWebRenderStart = v8;
  v27.ullRenderComplete = *(_QWORD *)(a1 + 176);
  *(_OWORD *)&v27.ullContentionComplete = v9;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszJsonPayload._cchStringData);
  v10 = *(_BYTE *)(a1 + 74);
  v11 = *(_BYTE *)(a1 + 73);
  v12 = *(_BYTE *)(a1 + 72);
  v13 = *(CJsonSerializer **)(*(_QWORD *)a1 + 504LL);
  pszPayload = *(_BYTE *)(a1 + 75);
  spszJsonPayload._cchStringDataCapacity = -1LL;
  spszQueryParams._pszStringData = (wchar_t *)-1LL;
  cchStringData = pszStatus;
  v17 = CJsonSerializer::SerializePerfPing(
          v13,
          v12,
          v11,
          v10,
          pszPayload,
          &v27,
          (wchar_t **)&spszJsonPayload._cchStringData);
  if ( v17 >= 0 )
  {
    spszQueryParams._cchStringData = 0LL;
    spszQueryParams._cchStringDataCapacity = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQueryParams._cchStringData);
    v19 = *(const wchar_t **)(a1 + 40);
    v20 = *(const wchar_t **)(a1 + 8);
    spszQueryParams._cchStringDataCapacity = -1LL;
    v26 = -1LL;
    v17 = QueryStringSerializer::SerializePerfPing(
            v20,
            v19,
            (const wchar_t *)spszJsonPayload._cchStringData,
            (wchar_t **)&spszQueryParams._cchStringData);
    if ( v17 >= 0 )
    {
      v21 = CConnectedSearchTransport::_HttpRequest(
              *(CConnectedSearchTransport **)(*(_QWORD *)a1 + 264LL),
              Instrumentation_Perf,
              L"GET",
              (const wchar_t *)spszQueryParams._cchStringData,
              0LL,
              Default,
              *(const wchar_t **)(a1 + 8),
              0LL);
      v17 = v21;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        McTemplateU0zzq(
          v22,
          &ConnectedSearch_UploadPayload,
          pszStatus,
          (const wchar_t *)spszQueryParams._cchStringData,
          v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQueryParams._cchStringData);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    if ( spszJsonPayload._cchStringData )
      cchStringData = (const wchar_t *)spszJsonPayload._cchStringData;
    McTemplateU0qzztz(
      v16,
      v15,
      v17,
      *(const wchar_t **)(a1 + 8),
      *(const wchar_t **)(a1 + 40),
      *(unsigned __int8 *)(a1 + 72),
      cchStringData);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfPingEventBGExit, v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszJsonPayload._cchStringData);
}
