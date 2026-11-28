/*
 * XREFs of _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator() @ 0x18013946C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b5e993972c3b5b1fd744d6c7858c99f6___::Run @ 0x1801407C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b5e993972c3b5b1fd744d6c7858c99f6___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x180141944 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x180143348 (McTemplateU0qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18015427C (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180154B7C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_b5e993972c3b5b1fd744d6c7858c99f6_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  unsigned __int16 **v3; // r8
  int v4; // eax
  IStream_vtbl *v5; // rdi
  const char *v6; // r9
  IStream_vtbl *v7; // r8
  const char *v8; // rdx
  int v9; // eax
  struct IStream v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogHttpErrorEventBGEnter);
  v10.__vftable = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( *(_QWORD *)(a1 + 80) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    v2 = *(IStream **)(a1 + 80);
    v11 = -1LL;
    v12 = -1LL;
    v4 = LoggerHelpers::ResponseStreamToString(v2, &v10, v3);
  }
  else
  {
    v4 = 0;
  }
  if ( v4 >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const unsigned __int16 **)(a1 + 8)) )
  {
    v5 = (IStream_vtbl *)&word_180453F83[1];
    v6 = &word_180453F83[1];
    if ( *(_QWORD *)(a1 + 88) )
      v6 = *(const char **)(a1 + 88);
    v7 = (IStream_vtbl *)&word_180453F83[1];
    v8 = &word_180453F83[1];
    if ( v10.__vftable )
      v7 = v10.__vftable;
    if ( *(_QWORD *)(a1 + 8) )
      v8 = *(const char **)(a1 + 8);
    v9 = CUploadQueueManager::EnqueueErrorEvent(
           *(_QWORD *)(*(_QWORD *)a1 + 496LL),
           v8,
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 120),
           *(_QWORD *)(a1 + 48),
           v7,
           v6,
           1,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      if ( v10.__vftable )
        v5 = v10.__vftable;
      McTemplateU0qzqzz(
        v10.__vftable,
        (unsigned int)&ConnectedSearch_LogHttpErrorEventProcessingComplete,
        v9,
        *(_QWORD *)(a1 + 8),
        *(_DWORD *)(a1 + 120),
        *(_QWORD *)(a1 + 48),
        (__int64)v5);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogHttpErrorEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
