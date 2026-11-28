/*
 * XREFs of _lambda_b13e9aacd5b2e3f9e337ca4168537545_::operator() @ 0x1801EF534
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b13e9aacd5b2e3f9e337ca4168537545___::Run @ 0x1801F6840 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b13e9aacd5b2e3f9e337ca4168537545___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzt @ 0x1801F945C (McTemplateU0qzt.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x180204FB8 (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18020BEC4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_b13e9aacd5b2e3f9e337ca4168537545_::operator()(__int64 a1)
{
  int v2; // ebx
  int v3; // esi
  VIEWMODE v4; // r9d
  unsigned __int64 v5; // rdx
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  signed int v7; // r8d
  char v8; // al
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailsViewVisibilityBGEnter);
  v2 = *(_DWORD *)(a1 + 48);
  v3 = 0;
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v4 = *(_DWORD *)(a1 + 52);
  v5 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v7 = CJsonSerializer::SerializeDetailsViewVisibilityChange(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 512LL),
         v5,
         v2 == 1,
         v4,
         *(_QWORD *)(a1 + 56),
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
    LOBYTE(v3) = *(_DWORD *)(a1 + 48) == 1;
    McTemplateU0qzt(
      v6,
      &ConnectedSearch_LogDetailViewVisibilityEventProcessingComplete,
      v7,
      *(const wchar_t **)(a1 + 8),
      v3);
    v8 = (char)Microsoft_Windows_Immersive_ShellEnableBits;
  }
  if ( (v8 & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailsViewVisibilityBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
