/*
 * XREFs of _lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::operator() @ 0x18018BADC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___::Run @ 0x180193260 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d1dab41c6ac8a8ac06510a5a85f217aa___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzz @ 0x180195FD8 (McTemplateU0qzz.c)
 *     ?SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z @ 0x1801A4F18 (-SerializeTemplateRequestInfo@CJsonSerializer@@QEAAJ_KPEBGPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801A97F8 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_d1dab41c6ac8a8ac06510a5a85f217aa_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  int v7; // eax
  int v8; // ecx
  unsigned __int16 *v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateRequestEventBGEnter,
      a3);
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v4 = (const unsigned __int16 *)a1[6];
  v5 = a1[5];
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)CJsonSerializer::SerializeTemplateRequestInfo(*(CJsonSerializer **)(*a1 + 504LL), v5, v4, &v9) >= 0 )
  {
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*a1 + 496LL), a1[1], v9, 0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0qzz(v8, (unsigned int)&ConnectedSearch_LogTemplateRequestEventProcessingComplete, v7, a1[1], a1[6]);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateRequestEventBGExit,
      v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
}
