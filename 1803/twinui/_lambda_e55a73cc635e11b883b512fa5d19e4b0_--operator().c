/*
 * XREFs of _lambda_e55a73cc635e11b883b512fa5d19e4b0_::operator() @ 0x180139968
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e55a73cc635e11b883b512fa5d19e4b0___::Run @ 0x180140870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e55a73cc635e11b883b512fa5d19e4b0___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzqzzq @ 0x18014346C (McTemplateU0qzqzzq.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x18014FC9C (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801559B8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_e55a73cc635e11b883b512fa5d19e4b0_::operator()(__int64 a1)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  char v8; // al
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppResizeEventBGEnter);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(unsigned int *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 40);
  v10 = -1LL;
  v11 = -1LL;
  v7 = CJsonSerializer::SerializeModeChangeEvent(*(_QWORD *)(*(_QWORD *)a1 + 504LL), v4, v3, v2, &v9);
  if ( v7 >= 0 )
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *(_QWORD *)(a1 + 8), v9, 0LL);
  v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzqzzq(v6, v5, v7, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 56));
    v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v8 & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppResizeEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
