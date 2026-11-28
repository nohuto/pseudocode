/*
 * XREFs of _lambda_07b355532072f16e085696e27dff6fbd_::operator() @ 0x1801865B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_07b355532072f16e085696e27dff6fbd___::Run @ 0x18018FF80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_07b355532072f16e085696e27dff6fbd___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzqzzq_EventWriteTransfer @ 0x1801931D0 (McTemplateU0qzqzzq_EventWriteTransfer.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801A2348 (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801A8370 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_07b355532072f16e085696e27dff6fbd_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h]
  _BYTE v14[16]; // [rsp+58h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(unsigned int *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 40);
  v12 = -1LL;
  v13 = -1LL;
  v7 = CJsonSerializer::SerializeModeChangeEvent(*(_QWORD *)(*(_QWORD *)a1 + 504LL), v6, v5, v4, &v11);
  v10 = (unsigned int)v7;
  if ( v7 >= 0 )
    v10 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                          *(_QWORD *)(*(_QWORD *)a1 + 496LL),
                          *(_QWORD *)(a1 + 8),
                          v11,
                          0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzqzzq_EventWriteTransfer(v9, v8, v10, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 56));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogAppResizeEventBGExit,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
}
