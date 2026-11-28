/*
 * XREFs of _lambda_223376905fee3492e169783821019ee3_::operator() @ 0x18018A544
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_223376905fee3492e169783821019ee3___::Run @ 0x180192FE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_223376905fee3492e169783821019ee3___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzqqzzq @ 0x180195B18 (McTemplateU0qzqqzzq.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801A49FC (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801A97F8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_223376905fee3492e169783821019ee3_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // r8
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogScrollEventBGEnter, a3);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v4 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(unsigned int *)(a1 + 48);
  v12 = -1LL;
  v13 = -1LL;
  v7 = CJsonSerializer::SerializeSwipeEvent(
         *(_QWORD *)(*(_QWORD *)a1 + 504LL),
         *(unsigned int *)(a1 + 52),
         v6,
         v5,
         *(_DWORD *)(a1 + 64),
         v4,
         &v11);
  v10 = (unsigned int)v7;
  if ( v7 >= 0 )
    v10 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                          *(_QWORD *)(*(_QWORD *)a1 + 496LL),
                          *(_QWORD *)(a1 + 8),
                          v11,
                          0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqqzzq(v9, v8, v10, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 52));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogScrollEventBGExit, v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
}
