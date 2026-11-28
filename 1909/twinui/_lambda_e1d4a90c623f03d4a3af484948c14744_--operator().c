/*
 * XREFs of _lambda_e1d4a90c623f03d4a3af484948c14744_::operator() @ 0x1801A941C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d4a90c623f03d4a3af484948c14744___::Run @ 0x1801B0A30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d4a90c623f03d4a3af484948c14744___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0qzt @ 0x1801B37CC (McTemplateU0qzt.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z @ 0x1801C129C (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@0PEAPEAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801C7B18 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_e1d4a90c623f03d4a3af484948c14744_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogDetailsViewVisibilityBGEnter,
      a3);
  v4 = *(_DWORD *)(a1 + 48);
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v5 = *(unsigned int *)(a1 + 52);
  v6 = *(_QWORD *)(a1 + 40);
  v12 = -1LL;
  v13 = -1LL;
  LOBYTE(v7) = v4 == 1;
  v8 = CJsonSerializer::SerializeDetailsViewVisibilityChange(
         *(_QWORD *)(*(_QWORD *)a1 + 504LL),
         v6,
         v7,
         v5,
         *(_QWORD *)(a1 + 56),
         &v11);
  if ( v8 >= 0 )
    v8 = CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *(_QWORD *)(a1 + 8), v11, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0qzt(
      v9,
      (unsigned int)&ConnectedSearch_LogDetailViewVisibilityEventProcessingComplete,
      v8,
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 48) == 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogDetailsViewVisibilityBGExit,
      v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
}
