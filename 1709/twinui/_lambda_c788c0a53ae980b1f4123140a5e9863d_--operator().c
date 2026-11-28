/*
 * XREFs of _lambda_c788c0a53ae980b1f4123140a5e9863d_::operator() @ 0x1801EF7A8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c788c0a53ae980b1f4123140a5e9863d___::Run @ 0x1801F6860 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c788c0a53ae980b1f4123140a5e9863d___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzq @ 0x1801F8E20 (McTemplateU0qzq.c)
 *     ?SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z @ 0x180204868 (-SerializeAppNavigationEvent@CJsonSerializer@@QEAAJ_K_NPEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18020BEC4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_c788c0a53ae980b1f4123140a5e9863d_::operator()(__int64 a1)
{
  int v2; // ebx
  unsigned __int64 v3; // rdx
  const _EVENT_DESCRIPTOR *v4; // rdx
  _MCGEN_TRACE_CONTEXT *v5; // rcx
  signed int v6; // r8d
  char v7; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppVisibilityEventBGEnter);
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  v2 = *(_DWORD *)(a1 + 48);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v3 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v6 = CJsonSerializer::SerializeAppNavigationEvent(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL),
         v3,
         v2 == 1,
         &spszJSONPayload._pszStringData);
  if ( v6 >= 0 )
    v6 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 504LL),
           *(const wchar_t **)(a1 + 8),
           spszJSONPayload._pszStringData,
           Default);
  v7 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    McTemplateU0qzq(v5, v4, v6, *(const wchar_t **)(a1 + 8), *(_DWORD *)(a1 + 48));
    v7 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v7 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogAppVisibilityEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
