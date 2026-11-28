/*
 * XREFs of _lambda_264860971b8c8a889ab2dd090826815a_::operator() @ 0x1801A940C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_264860971b8c8a889ab2dd090826815a___::Run @ 0x1801B1DB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_264860971b8c8a889ab2dd090826815a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801B2FF4 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x1801B4B50 (McTemplateU0qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1801C788C (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C81AC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_264860971b8c8a889ab2dd090826815a_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  IStream *v4; // rcx
  const _GUID *v5; // r8
  const wchar_t *v6; // rdi
  const wchar_t *pszTracingData; // r9
  wchar_t *pszHttpResponseOrTargetId; // r8
  const wchar_t *v9; // rdx
  unsigned int v10; // r10d
  wchar_t *pszStringData; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHttpResponse; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogParsingErrorEventBGEnter, a3);
  memset(&spszHttpResponse, 0, sizeof(spszHttpResponse));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
  v4 = *(IStream **)(a1 + 80);
  spszHttpResponse._cchStringData = -1LL;
  spszHttpResponse._cchStringDataCapacity = -1LL;
  if ( LoggerHelpers::ResponseStreamToString(v4, &spszHttpResponse._pszStringData) >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const wchar_t **)(a1 + 8)) )
  {
    v6 = pszStatus;
    pszTracingData = pszStatus;
    if ( *(_QWORD *)(a1 + 88) )
      pszTracingData = *(const wchar_t **)(a1 + 88);
    pszHttpResponseOrTargetId = (wchar_t *)pszStatus;
    v9 = pszStatus;
    if ( spszHttpResponse._pszStringData )
      pszHttpResponseOrTargetId = spszHttpResponse._pszStringData;
    if ( *(_QWORD *)(a1 + 8) )
      v9 = *(const wchar_t **)(a1 + 8);
    v10 = CUploadQueueManager::EnqueueErrorEvent(
            *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
            v9,
            *(_QWORD *)(a1 + 40),
            *(_DWORD *)(a1 + 120),
            *(const wchar_t **)(a1 + 48),
            pszHttpResponseOrTargetId,
            pszTracingData,
            Parsing,
            *(Windows::Data::Json::IJsonArray **)(a1 + 128));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    {
      pszStringData = (wchar_t *)pszStatus;
      if ( spszHttpResponse._pszStringData )
        pszStringData = spszHttpResponse._pszStringData;
      if ( *(_QWORD *)(a1 + 8) )
        v6 = *(const wchar_t **)(a1 + 8);
      McTemplateU0qzqzz(
        (_MCGEN_TRACE_CONTEXT *)spszHttpResponse._pszStringData,
        &ConnectedSearch_LogParsingErrorEventProcessingComplete,
        v10,
        v6,
        *(_DWORD *)(a1 + 120),
        *(const wchar_t **)(a1 + 48),
        pszStringData);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogParsingErrorEventBGExit, v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
}
