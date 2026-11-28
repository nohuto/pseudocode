/*
 * XREFs of _lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_::operator() @ 0x18018AD74
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___::Run @ 0x1801930D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzz @ 0x180195FD8 (McTemplateU0qzz.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1801A4DF0 (-SerializeTemplateFallback@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801A97F8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_6a8ef3fe5ad8fa8fc62063966c7d7ca2_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  int v8; // ecx
  const char *v9; // rdx
  unsigned __int16 *v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateFallbackEventBGEnter,
      a3);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v4 = (const unsigned __int16 *)a1[6];
  v5 = a1[5];
  v11 = -1LL;
  v12 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateFallback(*(CJsonSerializer **)(*a1 + 504LL), v5, v4, &v10) >= 0 )
  {
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v10, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v9 = &word_1804A8493[1];
      if ( a1[6] )
        v9 = (const char *)a1[6];
      McTemplateU0qzz(
        v8,
        (unsigned int)&ConnectedSearch_LogTemplateFallbackEventProcessingComplete,
        v7,
        a1[1],
        (__int64)v9);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateFallbackEventBGExit,
      v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
