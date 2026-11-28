/*
 * XREFs of _lambda_5d51d655f062418448b4e00533f9316d_::operator() @ 0x1801EE9D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d51d655f062418448b4e00533f9316d___::Run @ 0x1801F6730 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d51d655f062418448b4e00533f9316d___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzqqzzq @ 0x1801F907C (McTemplateU0qzqqzzq.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x180206238 (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18020BEC4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_5d51d655f062418448b4e00533f9316d_::operator()(__int64 a1)
{
  IViewportData *pViewportData; // rdx
  unsigned __int64 v3; // r9
  UI_SCROLL_DIRECTION v4; // r8d
  const _EVENT_DESCRIPTOR *v5; // rdx
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  signed int v7; // r8d
  char v8; // al
  wchar_t **ppszJsonPayload; // [rsp+30h] [rbp-48h]
  const wchar_t *v10; // [rsp+38h] [rbp-40h]
  unsigned int v11; // [rsp+40h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+50h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogScrollEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  pViewportData = *(IViewportData **)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 40);
  v4 = *(_DWORD *)(a1 + 48);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeSwipeEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL),
         *(UI_INPUT_METHOD *)(a1 + 52),
         v4,
         v3,
         *(VIEWMODE *)(a1 + 64),
         pViewportData,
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
    McTemplateU0qzqqzzq(
      v6,
      v5,
      v7,
      *(const wchar_t **)(a1 + 8),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 52),
      (const wchar_t *)ppszJsonPayload,
      v10,
      v11);
    v8 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v8 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogScrollEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
