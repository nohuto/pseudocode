/*
 * XREFs of _lambda_ed534218c2542b7f359c782a8e59e963_::operator() @ 0x18018BCD0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed534218c2542b7f359c782a8e59e963___::Run @ 0x180193280 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ed534218c2542b7f359c782a8e59e963___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzq @ 0x180195890 (McTemplateU0qzq.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x1801A2FE4 (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801A97F8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_ed534218c2542b7f359c782a8e59e963_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  unsigned __int64 v5; // rdx
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  unsigned __int16 *v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogAppVisibilityEventBGEnter,
      a3);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v4 = *(_DWORD *)(a1 + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v5 = *(_QWORD *)(a1 + 40);
  v11 = -1LL;
  v12 = -1LL;
  v6 = CJsonSerializer::SerializeAppNavigationEvent(*(CJsonSerializer **)(*(_QWORD *)a1 + 504LL), v5, v4 == 1, &v10);
  v9 = (unsigned int)v6;
  if ( v6 >= 0 )
    v9 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                         *(_QWORD *)(*(_QWORD *)a1 + 496LL),
                         *(_QWORD *)(a1 + 8),
                         v10,
                         0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzq(v8, v7, v9, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppVisibilityEventBGExit, v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
