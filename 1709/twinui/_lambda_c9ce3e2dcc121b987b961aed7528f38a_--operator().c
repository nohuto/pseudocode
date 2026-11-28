/*
 * XREFs of _lambda_c9ce3e2dcc121b987b961aed7528f38a_::operator() @ 0x1801EF890
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c9ce3e2dcc121b987b961aed7528f38a___::Run @ 0x1801F6870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c9ce3e2dcc121b987b961aed7528f38a___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzzz @ 0x1801F98E0 (McTemplateU0qzzz.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z @ 0x1802046F8 (-SerializeAppBarClick@CJsonSerializer@@QEAAJPEBG0_KW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18020BEC4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_c9ce3e2dcc121b987b961aed7528f38a_::operator()(const wchar_t **a1)
{
  unsigned __int64 v2; // r9
  const wchar_t *v3; // r8
  const wchar_t *v4; // rdx
  _MCGEN_TRACE_CONTEXT *v5; // rcx
  signed int v6; // r8d
  char v7; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+40h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppBarClickBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v2 = (unsigned __int64)a1[9];
  v3 = a1[10];
  v4 = a1[5];
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v6 = CJsonSerializer::SerializeAppBarClick(
         *((CJsonSerializer **)*a1 + 64),
         v4,
         v3,
         v2,
         *((VIEWMODE *)a1 + 28),
         L"AppBar",
         &spszJSONPayload._pszStringData);
  if ( v6 >= 0 )
    v6 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *((CUploadQueueManager **)*a1 + 63),
           a1[1],
           spszJSONPayload._pszStringData,
           Default);
  v7 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzzz(v5, &ConnectedSearch_LogAppBarClickEventProcessingComplete, v6, a1[1], a1[5], a1[10]);
    v7 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v7 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppBarClickBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
