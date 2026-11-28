/*
 * XREFs of _lambda_848ea8287a31417ae83a698c9ce7710f_::operator() @ 0x180138EC8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_848ea8287a31417ae83a698c9ce7710f___::Run @ 0x1801406E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_848ea8287a31417ae83a698c9ce7710f___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     McTemplateU0qzz @ 0x1801435E8 (McTemplateU0qzz.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x180150B1C (-SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801559B8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_848ea8287a31417ae83a698c9ce7710f_::operator()(_QWORD *a1)
{
  const unsigned __int16 *v2; // r8
  unsigned __int64 v3; // rdx
  int v4; // eax
  int v5; // ecx
  unsigned __int16 *v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogTemplateRequestEventBGEnter);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v2 = (const unsigned __int16 *)a1[6];
  v3 = a1[5];
  v7 = -1LL;
  v8 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateRequestInfo(*(CJsonSerializer **)(*a1 + 504LL), v3, v2, &v6) >= 0 )
  {
    v4 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v6, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0qzz(v5, (unsigned int)&ConnectedSearch_LogTemplateRequestEventProcessingComplete, v4, a1[1], a1[6]);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogTemplateRequestEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
}
