/*
 * XREFs of _lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_::operator() @ 0x1801A9580
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___::Run @ 0x1801B1DC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1801C1E9C (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  unsigned __int64 v4; // r9
  const wchar_t *v5; // r8
  const wchar_t *v6; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppBarClickBGEnter, a3);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = *(const wchar_t **)(a1 + 80);
  v6 = *(const wchar_t **)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  if ( CJsonSerializer::SerializeAppBarClick(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 504LL),
         v6,
         v5,
         v4,
         *(VIEWMODE *)(a1 + 112),
         L"ContextMenu",
         &spszJSONPayload._pszStringData) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(
      *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
      *(const wchar_t **)(a1 + 8),
      spszJSONPayload._pszStringData,
      Default);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
