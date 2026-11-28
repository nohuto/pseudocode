/*
 * XREFs of _lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_::operator() @ 0x1801A9B40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___::Run @ 0x1801B1E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzz @ 0x1801B4E18 (McTemplateU0qzz.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1801C3E84 (-SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  const wchar_t *v4; // r8
  unsigned __int64 v5; // rdx
  const _GUID *v6; // r8
  unsigned int v7; // eax
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  const wchar_t *Context; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateFallbackEventBGEnter, a3);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v4 = *(const wchar_t **)(a1 + 48);
  v5 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  if ( CJsonSerializer::SerializeTemplateFallback(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 504LL),
         v5,
         v4,
         &spszJSONPayload._pszStringData) >= 0 )
  {
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
           *(const wchar_t **)(a1 + 8),
           spszJSONPayload._pszStringData,
           Default);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    {
      Context = pszStatus;
      if ( *(_QWORD *)(a1 + 48) )
        Context = *(const wchar_t **)(a1 + 48);
      McTemplateU0qzz(
        v8,
        &ConnectedSearch_LogTemplateFallbackEventProcessingComplete,
        v7,
        *(const wchar_t **)(a1 + 8),
        Context);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateFallbackEventBGExit, v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
