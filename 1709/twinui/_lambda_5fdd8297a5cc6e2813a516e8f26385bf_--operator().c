/*
 * XREFs of _lambda_5fdd8297a5cc6e2813a516e8f26385bf_::operator() @ 0x1801EEAC8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5fdd8297a5cc6e2813a516e8f26385bf___::Run @ 0x1801F6740 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5fdd8297a5cc6e2813a516e8f26385bf___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzz @ 0x1801F94F8 (McTemplateU0qzz.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x18020661C (-SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18020BEC4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_5fdd8297a5cc6e2813a516e8f26385bf_::operator()(__int64 a1)
{
  const wchar_t *v2; // r8
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  _MCGEN_TRACE_CONTEXT *v5; // rcx
  const wchar_t *Context; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateFallbackEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = *(const wchar_t **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  if ( CJsonSerializer::SerializeTemplateFallback(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL),
         v3,
         v2,
         &spszJSONPayload._pszStringData) >= 0 )
  {
    v4 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 504LL),
           *(const wchar_t **)(a1 + 8),
           spszJSONPayload._pszStringData,
           Default);
    if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      Context = pszStatus;
      if ( *(_QWORD *)(a1 + 48) )
        Context = *(const wchar_t **)(a1 + 48);
      McTemplateU0qzz(
        v5,
        &ConnectedSearch_LogTemplateFallbackEventProcessingComplete,
        v4,
        *(const wchar_t **)(a1 + 8),
        Context);
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateFallbackEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
