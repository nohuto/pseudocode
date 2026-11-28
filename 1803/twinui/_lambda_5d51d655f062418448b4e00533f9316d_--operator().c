/*
 * XREFs of _lambda_5d51d655f062418448b4e00533f9316d_::operator() @ 0x1801387F8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d51d655f062418448b4e00533f9316d___::Run @ 0x1801406A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d51d655f062418448b4e00533f9316d___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzqqzzq @ 0x18014316C (McTemplateU0qzqqzzq.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180150618 (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801559B8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_5d51d655f062418448b4e00533f9316d_::operator()(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 v4; // r8
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  char v8; // al
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogScrollEventBGEnter);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(unsigned int *)(a1 + 48);
  v10 = -1LL;
  v11 = -1LL;
  v7 = CJsonSerializer::SerializeSwipeEvent(
         *(_QWORD *)(*(_QWORD *)a1 + 504LL),
         *(unsigned int *)(a1 + 52),
         v4,
         v3,
         *(_DWORD *)(a1 + 64),
         v2,
         &v9);
  if ( v7 >= 0 )
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *(_QWORD *)(a1 + 8), v9, 0LL);
  v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzqqzzq(v6, v5, v7, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 52));
    v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v8 & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogScrollEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
