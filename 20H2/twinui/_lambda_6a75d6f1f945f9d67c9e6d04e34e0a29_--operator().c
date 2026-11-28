/*
 * XREFs of _lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_::operator() @ 0x180189898
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a75d6f1f945f9d67c9e6d04e34e0a29___::Run @ 0x1801926B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6a75d6f1f945f9d67c9e6d04e34e0a29___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzqqzzq_EventWriteTransfer @ 0x180195458 (McTemplateU0qzqqzzq_EventWriteTransfer.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801A53AC (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801AA920 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+58h] [rbp-30h]
  __int64 v14; // [rsp+60h] [rbp-28h]
  _BYTE v15[16]; // [rsp+68h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogScrollEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v4 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(unsigned int *)(a1 + 48);
  v7 = *(unsigned int *)(a1 + 52);
  v13 = -1LL;
  v14 = -1LL;
  v8 = CJsonSerializer::SerializeSwipeEvent(
         *(_QWORD *)(*(_QWORD *)a1 + 504LL),
         v7,
         v6,
         v5,
         *(_DWORD *)(a1 + 64),
         v4,
         &v12);
  v11 = (unsigned int)v8;
  if ( v8 >= 0 )
    v11 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                          *(_QWORD *)(*(_QWORD *)a1 + 496LL),
                          *(_QWORD *)(a1 + 8),
                          v12,
                          0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqqzzq_EventWriteTransfer(
      v10,
      v9,
      v11,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 52));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogScrollEventBGExit,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
}
