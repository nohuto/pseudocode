/*
 * XREFs of _lambda_223376905fee3492e169783821019ee3_::operator() @ 0x1801A9310
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_223376905fee3492e169783821019ee3___::Run @ 0x1801B1D60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_223376905fee3492e169783821019ee3___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzqqzzq @ 0x1801B4958 (McTemplateU0qzqqzzq.c)
 *     ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801C3A84 (-SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMOD.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_223376905fee3492e169783821019ee3_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  IViewportData *pViewportData; // rdx
  unsigned __int64 v5; // r9
  UI_SCROLL_DIRECTION v6; // r8d
  int v7; // eax
  const _EVENT_DESCRIPTOR *v8; // rdx
  _MCGEN_TRACE_CONTEXT *v9; // rcx
  unsigned __int64 v10; // r8
  wchar_t **ppszJsonPayload; // [rsp+30h] [rbp-48h]
  const wchar_t *v12; // [rsp+38h] [rbp-40h]
  unsigned int v13; // [rsp+40h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+50h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogScrollEventBGEnter, a3);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  pViewportData = *(IViewportData **)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 40);
  v6 = *(_DWORD *)(a1 + 48);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeSwipeEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 504LL),
         *(UI_INPUT_METHOD *)(a1 + 52),
         v6,
         v5,
         *(VIEWMODE *)(a1 + 64),
         pViewportData,
         &spszJSONPayload._pszStringData);
  v10 = (unsigned int)v7;
  if ( v7 >= 0 )
    v10 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                          *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
                          *(const wchar_t **)(a1 + 8),
                          spszJSONPayload._pszStringData,
                          Default);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    McTemplateU0qzqqzzq(
      v9,
      v8,
      v10,
      *(const wchar_t **)(a1 + 8),
      *(_DWORD *)(a1 + 48),
      *(_DWORD *)(a1 + 52),
      (const wchar_t *)ppszJsonPayload,
      v12,
      v13);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogScrollEventBGExit, (const _GUID *)v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
