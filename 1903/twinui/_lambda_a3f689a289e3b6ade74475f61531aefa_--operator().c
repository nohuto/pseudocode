/*
 * XREFs of _lambda_a3f689a289e3b6ade74475f61531aefa_::operator() @ 0x1801AA160
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3f689a289e3b6ade74475f61531aefa___::Run @ 0x1801B1F00 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a3f689a289e3b6ade74475f61531aefa___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzzz @ 0x1801B5234 (McTemplateU0qzzz.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1801C1E9C (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_a3f689a289e3b6ade74475f61531aefa_::operator()(const wchar_t **a1, __int64 a2, const _GUID *a3)
{
  unsigned __int64 v4; // r9
  const wchar_t *v5; // r8
  const wchar_t *v6; // rdx
  int v7; // eax
  _MCGEN_TRACE_CONTEXT *v8; // rcx
  unsigned __int64 v9; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppBarClickBGEnter, a3);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v4 = (unsigned __int64)a1[9];
  v5 = a1[10];
  v6 = a1[5];
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeAppBarClick(
         *((CJsonSerializer **)*a1 + 63),
         v6,
         v5,
         v4,
         *((VIEWMODE *)a1 + 28),
         L"AppBar",
         &spszJSONPayload._pszStringData);
  v9 = (unsigned int)v7;
  if ( v7 >= 0 )
    v9 = (unsigned int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                         *((CUploadQueueManager **)*a1 + 62),
                         a1[1],
                         spszJSONPayload._pszStringData,
                         Default);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    McTemplateU0qzzz(v8, &ConnectedSearch_LogAppBarClickEventProcessingComplete, v9, a1[1], a1[5], a1[10]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppBarClickBGExit, (const _GUID *)v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
