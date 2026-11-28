/*
 * XREFs of _lambda_13d8ceb4b9eafa36a509c054cbdbf810_::operator() @ 0x180138100
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_13d8ceb4b9eafa36a509c054cbdbf810___::Run @ 0x1801405E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_13d8ceb4b9eafa36a509c054cbdbf810___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x18014EAD8 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801559B8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_13d8ceb4b9eafa36a509c054cbdbf810_::operator()(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppBarClickBGEnter);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  v2 = *(_QWORD *)(a1 + 72);
  v3 = *(_QWORD *)(a1 + 80);
  v4 = *(_QWORD *)(a1 + 40);
  v6 = -1LL;
  v7 = -1LL;
  if ( (int)CJsonSerializer::SerializeAppBarClick(
              *(_QWORD *)(*(_QWORD *)a1 + 504LL),
              v4,
              v3,
              v2,
              *(_DWORD *)(a1 + 112),
              L"ContextMenu",
              &v5) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *(_QWORD *)(a1 + 8), v5, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
}
