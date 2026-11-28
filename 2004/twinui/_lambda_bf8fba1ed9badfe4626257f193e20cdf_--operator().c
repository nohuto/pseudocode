/*
 * XREFs of _lambda_bf8fba1ed9badfe4626257f193e20cdf_::operator() @ 0x180187D20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bf8fba1ed9badfe4626257f193e20cdf___::Run @ 0x180190210 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bf8fba1ed9badfe4626257f193e20cdf___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzt_EventWriteTransfer @ 0x1801932BC (McTemplateU0qzt_EventWriteTransfer.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x1801A19EC (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801A8370 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_bf8fba1ed9badfe4626257f193e20cdf_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  _BYTE v14[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailsViewVisibilityBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v4 = *(_DWORD *)(a1 + 48);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v5 = *(unsigned int *)(a1 + 52);
  v6 = *(_QWORD *)(a1 + 40);
  v12 = -1LL;
  v13 = -1LL;
  LOBYTE(v7) = v4 == 1;
  v8 = CJsonSerializer::SerializeDetailsViewVisibilityChange(
         *(_QWORD *)(*(_QWORD *)a1 + 504LL),
         v6,
         v7,
         v5,
         *(_QWORD *)(a1 + 56),
         &v11);
  if ( v8 >= 0 )
    v8 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *(_QWORD *)(a1 + 8), v11, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzt_EventWriteTransfer(
      v9,
      (unsigned int)&ConnectedSearch_LogDetailViewVisibilityEventProcessingComplete,
      v8,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 48) == 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogDetailsViewVisibilityBGExit,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
}
