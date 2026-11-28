/*
 * XREFs of _lambda_b13e9aacd5b2e3f9e337ca4168537545_::operator() @ 0x18013935C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b13e9aacd5b2e3f9e337ca4168537545___::Run @ 0x1801407B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b13e9aacd5b2e3f9e337ca4168537545___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzt @ 0x18014354C (McTemplateU0qzt.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x18014F398 (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801559B8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_b13e9aacd5b2e3f9e337ca4168537545_::operator()(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // ecx
  int v7; // r8d
  char v8; // al
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogDetailsViewVisibilityBGEnter);
  v2 = *(_DWORD *)(a1 + 48);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v3 = *(unsigned int *)(a1 + 52);
  v4 = *(_QWORD *)(a1 + 40);
  v10 = -1LL;
  v11 = -1LL;
  LOBYTE(v5) = v2 == 1;
  v7 = CJsonSerializer::SerializeDetailsViewVisibilityChange(
         *(_QWORD *)(*(_QWORD *)a1 + 504LL),
         v4,
         v5,
         v3,
         *(_QWORD *)(a1 + 56),
         &v9);
  if ( v7 >= 0 )
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *(_QWORD *)(a1 + 8), v9, 0LL);
  v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzt(
      v6,
      (unsigned int)&ConnectedSearch_LogDetailViewVisibilityEventProcessingComplete,
      v7,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 48) == 1);
    v8 = Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v8 & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogDetailsViewVisibilityBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
