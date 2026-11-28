/*
 * XREFs of _lambda_e1d4a90c623f03d4a3af484948c14744_::operator() @ 0x1801AA98C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d4a90c623f03d4a3af484948c14744___::Run @ 0x1801B1FF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d4a90c623f03d4a3af484948c14744___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzt @ 0x1801B4D6C (McTemplateU0qzt.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x1801C27AC (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C9028 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_e1d4a90c623f03d4a3af484948c14744_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  int v4; // ebx
  int v5; // esi
  VIEWMODE v6; // r9d
  unsigned __int64 v7; // rdx
  signed int v8; // eax
  _MCGEN_TRACE_CONTEXT *v9; // rcx
  const _GUID *v10; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszJSONPayload; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailsViewVisibilityBGEnter, a3);
  v4 = *(_DWORD *)(a1 + 48);
  v5 = 0;
  memset(&spszJSONPayload, 0, sizeof(spszJSONPayload));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
  v6 = *(_DWORD *)(a1 + 52);
  v7 = *(_QWORD *)(a1 + 40);
  spszJSONPayload._cchStringData = -1LL;
  spszJSONPayload._cchStringDataCapacity = -1LL;
  v8 = CJsonSerializer::SerializeDetailsViewVisibilityChange(
         *(CJsonSerializer **)(*(_QWORD *)a1 + 504LL),
         v7,
         v4 == 1,
         v6,
         *(_QWORD *)(a1 + 56),
         &spszJSONPayload._pszStringData);
  if ( v8 >= 0 )
    v8 = CUploadQueueManager::_EnqueueRegularXLSEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
           *(const wchar_t **)(a1 + 8),
           spszJSONPayload._pszStringData,
           Default);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
  {
    LOBYTE(v5) = *(_DWORD *)(a1 + 48) == 1;
    McTemplateU0qzt(
      v9,
      &ConnectedSearch_LogDetailViewVisibilityEventProcessingComplete,
      v8,
      *(const wchar_t **)(a1 + 8),
      v5);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogDetailsViewVisibilityBGExit, v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszJSONPayload);
}
