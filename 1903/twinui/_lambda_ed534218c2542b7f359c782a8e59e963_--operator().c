/*
 * XREFs of _lambda_ed534218c2542b7f359c782a8e59e963_::operator() @ 0x1801AAA9C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ed534218c2542b7f359c782a8e59e963___::Run @ 0x1801B2000 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ed534218c2542b7f359c782a8e59e963___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzq @ 0x1801B46D0 (McTemplateU0qzq.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x1801C2018 (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_ed534218c2542b7f359c782a8e59e963_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  int v4; // ebx
  unsigned __int64 v5; // rdx
  int v6; // eax
  const _EVENT_DESCRIPTOR *v7; // rdx
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  unsigned __int64 v9; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppVisibilityEventBGEnter, a3);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  v4 = *(_DWORD *)(a1 + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v5 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v6 = CJsonSerializer::SerializeAppNavigationEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 504LL),
         v5,
         v4 == 1,
         &spszJSONPayload._pszStringData);
  v9 = (unsigned int)v6;
  if ( v6 >= 0 )
    v9 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                         *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
                         *(const wchar_t **)(a1 + 8),
                         spszJSONPayload._pszStringData,
                         Default);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    McTemplateU0qzq(v8, v7, v9, *(const wchar_t **)(a1 + 8), *(_DWORD *)(a1 + 48));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppVisibilityEventBGExit, (const _GUID *)v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
