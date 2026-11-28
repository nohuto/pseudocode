/*
 * XREFs of _lambda_c788c0a53ae980b1f4123140a5e9863d_::operator() @ 0x1801395D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c788c0a53ae980b1f4123140a5e9863d___::Run @ 0x1801407D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c788c0a53ae980b1f4123140a5e9863d___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzq @ 0x180142F10 (McTemplateU0qzq.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x18014EC48 (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801559B8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_c788c0a53ae980b1f4123140a5e9863d_::operator()(__int64 a1)
{
  int v2; // ebx
  unsigned __int64 v3; // rdx
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  char v7; // al
  unsigned __int16 *v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppVisibilityEventBGEnter);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v2 = *(_DWORD *)(a1 + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v3 = *(_QWORD *)(a1 + 40);
  v9 = -1LL;
  v10 = -1LL;
  v6 = CJsonSerializer::SerializeAppNavigationEvent(*(CJsonSerializer **)(*(_QWORD *)a1 + 504LL), v3, v2 == 1, &v8);
  if ( v6 >= 0 )
    v6 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *(_QWORD *)(a1 + 8), v8, 0LL);
  v7 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzq(v5, v4, v6, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48));
    v7 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v7 & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppVisibilityEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
}
