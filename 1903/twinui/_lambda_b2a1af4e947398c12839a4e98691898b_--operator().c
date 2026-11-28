/*
 * XREFs of _lambda_b2a1af4e947398c12839a4e98691898b_::operator() @ 0x1801AA474
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b___::Run @ 0x1801B1FB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzqzzq @ 0x1801B4C80 (McTemplateU0qzqzzq.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C30D8 (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_b2a1af4e947398c12839a4e98691898b_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  IViewportData *v4; // r9
  VIEWMODE v5; // r8d
  unsigned __int64 v6; // rdx
  int v7; // eax
  const _EVENT_DESCRIPTOR *v8; // rdx
  _MCGEN_TRACE_CONTEXT *v9; // rcx
  unsigned __int64 v10; // r8
  const wchar_t *v11; // [rsp+28h] [rbp-40h]
  const wchar_t *v12; // [rsp+30h] [rbp-38h]
  unsigned int v13; // [rsp+38h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppResizeEventBGEnter, a3);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v4 = *(IViewportData **)(a1 + 48);
  v5 = *(_DWORD *)(a1 + 56);
  v6 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeModeChangeEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 504LL),
         v6,
         v5,
         v4,
         &spszJSONPayload._pszStringData);
  v10 = (unsigned int)v7;
  if ( v7 >= 0 )
    v10 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                          *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
                          *(const wchar_t **)(a1 + 8),
                          spszJSONPayload._pszStringData,
                          Default);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    McTemplateU0qzqzzq(v9, v8, v10, *(const wchar_t **)(a1 + 8), *(_DWORD *)(a1 + 56), v11, v12, v13);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppResizeEventBGExit, (const _GUID *)v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
