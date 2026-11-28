/*
 * XREFs of _lambda_976aeeb1db44afb42db31cb3099738d2_::operator() @ 0x1801EF21C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_976aeeb1db44afb42db31cb3099738d2___::Run @ 0x1801F6790 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_976aeeb1db44afb42db31cb3099738d2___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801F7904 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x1801F9258 (McTemplateU0qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18020A7D4 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18020B07C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_976aeeb1db44afb42db31cb3099738d2_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  const wchar_t *v3; // rdi
  const wchar_t *pszTracingData; // r9
  wchar_t *pszHttpResponseOrTargetId; // r8
  const wchar_t *v6; // rdx
  unsigned int v7; // r10d
  wchar_t *pszStringData; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHttpResponse; // [rsp+50h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogParsingErrorEventBGEnter);
  memset(&spszHttpResponse, 0, sizeof(spszHttpResponse));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
  v2 = *(IStream **)(a1 + 80);
  spszHttpResponse._cchStringData = -1LL;
  spszHttpResponse._cchStringDataCapacity = -1LL;
  if ( LoggerHelpers::ResponseStreamToString(v2, &spszHttpResponse._pszStringData) >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const wchar_t **)(a1 + 8)) )
  {
    v3 = pszStatus;
    pszTracingData = pszStatus;
    if ( *(_QWORD *)(a1 + 88) )
      pszTracingData = *(const wchar_t **)(a1 + 88);
    pszHttpResponseOrTargetId = (wchar_t *)pszStatus;
    v6 = pszStatus;
    if ( spszHttpResponse._pszStringData )
      pszHttpResponseOrTargetId = spszHttpResponse._pszStringData;
    if ( *(_QWORD *)(a1 + 8) )
      v6 = *(const wchar_t **)(a1 + 8);
    v7 = CUploadQueueManager::EnqueueErrorEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 504LL),
           v6,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 120),
           *(const wchar_t **)(a1 + 48),
           pszHttpResponseOrTargetId,
           pszTracingData,
           Parsing,
           *(Windows::Data::Json::IJsonArray **)(a1 + 128));
    if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      pszStringData = (wchar_t *)pszStatus;
      if ( spszHttpResponse._pszStringData )
        pszStringData = spszHttpResponse._pszStringData;
      if ( *(_QWORD *)(a1 + 8) )
        v3 = *(const wchar_t **)(a1 + 8);
      McTemplateU0qzqzz(
        (_MCGEN_TRACE_CONTEXT *)spszHttpResponse._pszStringData,
        &ConnectedSearch_LogParsingErrorEventProcessingComplete,
        v7,
        v3,
        *(_DWORD *)(a1 + 120),
        *(const wchar_t **)(a1 + 48),
        pszStringData);
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogParsingErrorEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
}
