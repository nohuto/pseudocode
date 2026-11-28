/*
 * XREFs of _lambda_433eb80dbb851135063d3c356e4c817c_::operator() @ 0x1801A979C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_433eb80dbb851135063d3c356e4c817c___::Run @ 0x1801B1E20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_433eb80dbb851135063d3c356e4c817c___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801B2FF4 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x1801B4B50 (McTemplateU0qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1801C788C (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C81AC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_433eb80dbb851135063d3c356e4c817c_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  IStream *v4; // rcx
  int v5; // eax
  wchar_t *pszStringData; // rdi
  const wchar_t *pszTracingData; // r9
  wchar_t *pszHttpResponseOrTargetId; // r8
  const wchar_t *v9; // rdx
  unsigned int v10; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHttpResponse; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogHttpErrorEventBGEnter, a3);
  memset(&spszHttpResponse, 0, sizeof(spszHttpResponse));
  if ( *(_QWORD *)(a1 + 80) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
    v4 = *(IStream **)(a1 + 80);
    spszHttpResponse._cchStringData = -1LL;
    spszHttpResponse._cchStringDataCapacity = -1LL;
    v5 = LoggerHelpers::ResponseStreamToString(v4, &spszHttpResponse._pszStringData);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const wchar_t **)(a1 + 8)) )
  {
    pszStringData = (wchar_t *)pszStatus;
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
            Http,
            0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    {
      if ( spszHttpResponse._pszStringData )
        pszStringData = spszHttpResponse._pszStringData;
      McTemplateU0qzqzz(
        (_MCGEN_TRACE_CONTEXT *)spszHttpResponse._pszStringData,
        &ConnectedSearch_LogHttpErrorEventProcessingComplete,
        v10,
        *(const wchar_t **)(a1 + 8),
        *(_DWORD *)(a1 + 120),
        *(const wchar_t **)(a1 + 48),
        pszStringData);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogHttpErrorEventBGExit, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
}
