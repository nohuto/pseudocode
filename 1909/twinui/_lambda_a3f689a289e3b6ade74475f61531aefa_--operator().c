/*
 * XREFs of _lambda_a3f689a289e3b6ade74475f61531aefa_::operator() @ 0x1801A8BF0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3f689a289e3b6ade74475f61531aefa___::Run @ 0x1801B0940 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a3f689a289e3b6ade74475f61531aefa___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzz @ 0x1801B3C94 (McTemplateU0qzzz.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1801C098C (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C7B18 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_a3f689a289e3b6ade74475f61531aefa_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppBarClickBGEnter, a3);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v4 = a1[9];
  v5 = a1[10];
  v6 = a1[5];
  v11 = -1LL;
  v12 = -1LL;
  v7 = CJsonSerializer::SerializeAppBarClick(
         *(_QWORD *)(*a1 + 504LL),
         v6,
         v5,
         v4,
         *((_DWORD *)a1 + 28),
         L"AppBar",
         &v10);
  v9 = (unsigned int)v7;
  if ( v7 >= 0 )
    v9 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v10, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzzz(v8, (unsigned int)&ConnectedSearch_LogAppBarClickEventProcessingComplete, v9, a1[1], a1[5], a1[10]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogAppBarClickBGExit, v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
