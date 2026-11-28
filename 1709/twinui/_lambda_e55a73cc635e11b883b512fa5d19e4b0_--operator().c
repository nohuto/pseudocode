/*
 * XREFs of _lambda_e55a73cc635e11b883b512fa5d19e4b0_::operator() @ 0x1801EFB40
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e55a73cc635e11b883b512fa5d19e4b0___::Run @ 0x1801F6900 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e55a73cc635e11b883b512fa5d19e4b0___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzqzzq @ 0x1801F937C (McTemplateU0qzqzzq.c)
 *     ?SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1802058BC (-SerializeModeChangeEvent@CJsonSerializer@@QEAAJ_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18020BEC4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_e55a73cc635e11b883b512fa5d19e4b0_::operator()(__int64 a1)
{
  IViewportData *v2; // r9
  VIEWMODE v3; // r8d
  unsigned __int64 v4; // rdx
  const _EVENT_DESCRIPTOR *v5; // rdx
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  signed int v7; // r8d
  char v8; // al
  const wchar_t *v9; // [rsp+28h] [rbp-40h]
  const wchar_t *v10; // [rsp+30h] [rbp-38h]
  unsigned int v11; // [rsp+38h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+40h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppResizeEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = *(IViewportData **)(a1 + 48);
  v3 = *(_DWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeModeChangeEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL),
         v4,
         v3,
         v2,
         &spszJSONPayload._pszStringData);
  if ( v7 >= 0 )
    v7 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 504LL),
           *(const wchar_t **)(a1 + 8),
           spszJSONPayload._pszStringData,
           Default);
  v8 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzqzzq(v6, v5, v7, *(const wchar_t **)(a1 + 8), *(_DWORD *)(a1 + 56), v9, v10, v11);
    v8 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v8 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppResizeEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
