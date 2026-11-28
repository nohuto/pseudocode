/*
 * XREFs of _lambda_13d8ceb4b9eafa36a509c054cbdbf810_::operator() @ 0x1801EE430
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_13d8ceb4b9eafa36a509c054cbdbf810___::Run @ 0x1801F6680 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_13d8ceb4b9eafa36a509c054cbdbf810___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1802046F8 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18020BEC4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_13d8ceb4b9eafa36a509c054cbdbf810_::operator()(__int64 a1)
{
  unsigned __int64 v2; // r9
  const wchar_t *v3; // r8
  const wchar_t *v4; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+40h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppBarClickBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = *(_QWORD *)(a1 + 72);
  v3 = *(const wchar_t **)(a1 + 80);
  v4 = *(const wchar_t **)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  if ( CJsonSerializer::SerializeAppBarClick(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL),
         v4,
         v3,
         v2,
         *(VIEWMODE *)(a1 + 112),
         L"ContextMenu",
         &spszJSONPayload._pszStringData) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(
      *(CUploadQueueManager **)(*(_QWORD *)a1 + 504LL),
      *(const wchar_t **)(a1 + 8),
      spszJSONPayload._pszStringData,
      Default);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
