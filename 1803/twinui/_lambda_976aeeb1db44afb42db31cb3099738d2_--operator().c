/*
 * XREFs of _lambda_976aeeb1db44afb42db31cb3099738d2_::operator() @ 0x180139044
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_976aeeb1db44afb42db31cb3099738d2___::Run @ 0x180140700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_976aeeb1db44afb42db31cb3099738d2___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x180141944 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x180143348 (McTemplateU0qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x18015427C (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180154B7C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_976aeeb1db44afb42db31cb3099738d2_::operator()(__int64 a1)
{
  IStream *v2; // rcx
  unsigned __int16 **v3; // r8
  const char *v4; // rdi
  const char *v5; // r9
  IStream_vtbl *v6; // r8
  const char *v7; // rdx
  int v8; // r10d
  IStream_vtbl *v9; // r8
  struct IStream v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogParsingErrorEventBGEnter);
  v10.__vftable = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v2 = *(IStream **)(a1 + 80);
  v11 = -1LL;
  v12 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v2, &v10, v3) >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const unsigned __int16 **)(a1 + 8)) )
  {
    v4 = &word_180453F83[1];
    v5 = &word_180453F83[1];
    if ( *(_QWORD *)(a1 + 88) )
      v5 = *(const char **)(a1 + 88);
    v6 = (IStream_vtbl *)&word_180453F83[1];
    v7 = &word_180453F83[1];
    if ( v10.__vftable )
      v6 = v10.__vftable;
    if ( *(_QWORD *)(a1 + 8) )
      v7 = *(const char **)(a1 + 8);
    v8 = CUploadQueueManager::EnqueueErrorEvent(
           *(_QWORD *)(*(_QWORD *)a1 + 496LL),
           v7,
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 120),
           *(_QWORD *)(a1 + 48),
           v6,
           v5,
           2,
           *(_QWORD *)(a1 + 128));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v9 = (IStream_vtbl *)&word_180453F83[1];
      if ( v10.__vftable )
        v9 = v10.__vftable;
      if ( *(_QWORD *)(a1 + 8) )
        v4 = *(const char **)(a1 + 8);
      McTemplateU0qzqzz(
        v10.__vftable,
        (unsigned int)&ConnectedSearch_LogParsingErrorEventProcessingComplete,
        v8,
        (_DWORD)v4,
        *(_DWORD *)(a1 + 120),
        *(_QWORD *)(a1 + 48),
        (__int64)v9);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogParsingErrorEventBGExit);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
}
