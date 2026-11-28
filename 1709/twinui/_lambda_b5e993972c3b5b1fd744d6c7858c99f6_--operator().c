/*
 * XREFs of _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator() @ 0x1801EF644
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b5e993972c3b5b1fd744d6c7858c99f6___::Run @ 0x1801F6850 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b5e993972c3b5b1fd744d6c7858c99f6___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801F7904 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x1801F9258 (McTemplateU0qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18020A7D4 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18020B07C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  int v3; // eax
  wchar_t *pszStringData; // rdi
  const wchar_t *pszTracingData; // r9
  wchar_t *pszHttpResponseOrTargetId; // r8
  const wchar_t *v7; // rdx
  unsigned int v8; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHttpResponse; // [rsp+50h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogHttpErrorEventBGEnter);
  memset(&spszHttpResponse, 0, sizeof(spszHttpResponse));
  if ( *(_QWORD *)(a1 + 80) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
    v2 = *(IStream **)(a1 + 80);
    spszHttpResponse._cchStringData = -1LL;
    spszHttpResponse._cchStringDataCapacity = -1LL;
    v3 = LoggerHelpers::ResponseStreamToString(v2, &spszHttpResponse._pszStringData);
  }
  else
  {
    v3 = 0;
  }
  if ( v3 >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const wchar_t **)(a1 + 8)) )
  {
    pszStringData = (wchar_t *)pszStatus;
    pszTracingData = pszStatus;
    if ( *(_QWORD *)(a1 + 88) )
      pszTracingData = *(const wchar_t **)(a1 + 88);
    pszHttpResponseOrTargetId = (wchar_t *)pszStatus;
    v7 = pszStatus;
    if ( spszHttpResponse._pszStringData )
      pszHttpResponseOrTargetId = spszHttpResponse._pszStringData;
    if ( *(_QWORD *)(a1 + 8) )
      v7 = *(const wchar_t **)(a1 + 8);
    v8 = CUploadQueueManager::EnqueueErrorEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 504LL),
           v7,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 120),
           *(const wchar_t **)(a1 + 48),
           pszHttpResponseOrTargetId,
           pszTracingData,
           Http,
           0LL);
    if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      if ( spszHttpResponse._pszStringData )
        pszStringData = spszHttpResponse._pszStringData;
      McTemplateU0qzqzz(
        (_MCGEN_TRACE_CONTEXT *)spszHttpResponse._pszStringData,
        &ConnectedSearch_LogHttpErrorEventProcessingComplete,
        v8,
        *(const wchar_t **)(a1 + 8),
        *(_DWORD *)(a1 + 120),
        *(const wchar_t **)(a1 + 48),
        pszStringData);
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogHttpErrorEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHttpResponse);
}
