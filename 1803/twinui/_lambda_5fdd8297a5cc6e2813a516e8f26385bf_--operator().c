/*
 * XREFs of _lambda_5fdd8297a5cc6e2813a516e8f26385bf_::operator() @ 0x1801388F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5fdd8297a5cc6e2813a516e8f26385bf___::Run @ 0x1801406B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5fdd8297a5cc6e2813a516e8f26385bf___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzz @ 0x1801435E8 (McTemplateU0qzz.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1801509FC (-SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801559B8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_5fdd8297a5cc6e2813a516e8f26385bf_::operator()(_QWORD *a1)
{
  const unsigned __int16 *v2; // r8
  unsigned __int64 v3; // rdx
  int v4; // eax
  int v5; // ecx
  const char *v6; // rdx
  unsigned __int16 *v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogTemplateFallbackEventBGEnter);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v2 = (const unsigned __int16 *)a1[6];
  v3 = a1[5];
  v8 = -1LL;
  v9 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateFallback(*(CJsonSerializer **)(*a1 + 504LL), v3, v2, &v7) >= 0 )
  {
    v4 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v7, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v6 = &word_180453F83[1];
      if ( a1[6] )
        v6 = (const char *)a1[6];
      McTemplateU0qzz(
        v5,
        (unsigned int)&ConnectedSearch_LogTemplateFallbackEventProcessingComplete,
        v4,
        a1[1],
        (__int64)v6);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogTemplateFallbackEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
}
