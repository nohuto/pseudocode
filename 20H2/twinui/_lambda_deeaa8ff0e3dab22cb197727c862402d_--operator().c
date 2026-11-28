/*
 * XREFs of _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator() @ 0x18018A858
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___::Run @ 0x180192800 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_deeaa8ff0e3dab22cb197727c862402d___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzz_EventWriteTransfer @ 0x18019591C (McTemplateU0qzz_EventWriteTransfer.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1801A5920 (-SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801AA920 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_deeaa8ff0e3dab22cb197727c862402d_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  unsigned __int16 *v8; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  _BYTE v11[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v4 = (const unsigned __int16 *)a1[6];
  v5 = a1[5];
  v9 = -1LL;
  v10 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateRequestInfo(*(CJsonSerializer **)(*a1 + 504LL), v5, v4, &v8) >= 0 )
  {
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v8, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0qzz_EventWriteTransfer(
        a1[6],
        (unsigned int)&ConnectedSearch_LogTemplateRequestEventProcessingComplete,
        v7,
        a1[1],
        a1[6]);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogTemplateRequestEventBGExit,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
}
