/*
 * XREFs of _lambda_848ea8287a31417ae83a698c9ce7710f_::operator() @ 0x1801EF0A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_848ea8287a31417ae83a698c9ce7710f___::Run @ 0x1801F6770 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_848ea8287a31417ae83a698c9ce7710f___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzz @ 0x1801F94F8 (McTemplateU0qzz.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x18020673C (-SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18020BEC4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_848ea8287a31417ae83a698c9ce7710f_::operator()(__int64 a1)
{
  const wchar_t *v2; // r8
  unsigned __int64 v3; // rdx
  unsigned int v4; // eax
  _MCGEN_TRACE_CONTEXT *v5; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateRequestEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = *(const wchar_t **)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  if ( CJsonSerializer::SerializeTemplateRequestInfo(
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
      McTemplateU0qzz(
        v5,
        &ConnectedSearch_LogTemplateRequestEventProcessingComplete,
        v4,
        *(const wchar_t **)(a1 + 8),
        *(const wchar_t **)(a1 + 48));
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateRequestEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
