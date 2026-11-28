/*
 * XREFs of _lambda_c9ce3e2dcc121b987b961aed7528f38a_::operator() @ 0x1801396B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c9ce3e2dcc121b987b961aed7528f38a___::Run @ 0x1801407E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c9ce3e2dcc121b987b961aed7528f38a___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzzz @ 0x1801439D0 (McTemplateU0qzzz.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x18014EAD8 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801559B8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_c9ce3e2dcc121b987b961aed7528f38a_::operator()(_QWORD *a1)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // ecx
  int v6; // r8d
  char v7; // al
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppBarClickBGEnter);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v2 = a1[9];
  v3 = a1[10];
  v4 = a1[5];
  v9 = -1LL;
  v10 = -1LL;
  v6 = CJsonSerializer::SerializeAppBarClick(*(_QWORD *)(*a1 + 504LL), v4, v3, v2, *((_DWORD *)a1 + 28), L"AppBar", &v8);
  if ( v6 >= 0 )
    v6 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v8, 0LL);
  v7 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzzz(v5, (unsigned int)&ConnectedSearch_LogAppBarClickEventProcessingComplete, v6, a1[1], a1[5], a1[10]);
    v7 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v7 & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppBarClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
}
