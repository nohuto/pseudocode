/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run @ 0x1801B1F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z @ 0x1801C3688 (-SerializeSearchPaneDismiss@CJsonSerializer@@QEAAJ_K0PEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b0742af1ec53caab66900cd93656325e___::Run(
        __int64 a1)
{
  const wchar_t *v2; // r9
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszJsonPayload; // [rsp+30h] [rbp-28h] BYREF

  memset(&pszJsonPayload, 0, sizeof(pszJsonPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszJsonPayload);
  v2 = *(const wchar_t **)(a1 + 72);
  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a1 + 56);
  pszJsonPayload._cchStringData = -1LL;
  pszJsonPayload._cchStringDataCapacity = -1LL;
  if ( CJsonSerializer::SerializeSearchPaneDismiss(
         *(CJsonSerializer **)(*(_QWORD *)(a1 + 16) + 504LL),
         v4,
         v3,
         v2,
         &pszJsonPayload._pszStringData) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(
      *(CUploadQueueManager **)(*(_QWORD *)(a1 + 16) + 496LL),
      *(const wchar_t **)(a1 + 24),
      pszJsonPayload._pszStringData,
      Default);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszJsonPayload);
}
