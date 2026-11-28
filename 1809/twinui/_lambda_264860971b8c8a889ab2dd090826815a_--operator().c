/*
 * XREFs of _lambda_264860971b8c8a889ab2dd090826815a_::operator() @ 0x18018A640
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_264860971b8c8a889ab2dd090826815a___::Run @ 0x180193030 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_264860971b8c8a889ab2dd090826815a___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x180194264 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x180195D10 (McTemplateU0qzqzz.c)
 *     ?ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1801A8038 (-ResponseStreamToString@LoggerHelpers@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A895C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

void __fastcall lambda_264860971b8c8a889ab2dd090826815a_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  IStream *v4; // rcx
  unsigned __int16 **v5; // r8
  __int64 v6; // r8
  const char *v7; // rdi
  const char *v8; // r9
  IStream_vtbl *v9; // r8
  const char *v10; // rdx
  int v11; // r10d
  IStream_vtbl *v12; // r8
  struct IStream v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h]
  __int64 v15; // [rsp+60h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogParsingErrorEventBGEnter, a3);
  v13.__vftable = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v4 = *(IStream **)(a1 + 80);
  v14 = -1LL;
  v15 = -1LL;
  if ( (int)LoggerHelpers::ResponseStreamToString(v4, &v13, v5) >= 0
    && CConnectedSearchShellService::_CanLogErrorForImpression(
         *(CConnectedSearchShellService **)a1,
         *(const unsigned __int16 **)(a1 + 8)) )
  {
    v7 = &word_1804A8493[1];
    v8 = &word_1804A8493[1];
    if ( *(_QWORD *)(a1 + 88) )
      v8 = *(const char **)(a1 + 88);
    v9 = (IStream_vtbl *)&word_1804A8493[1];
    v10 = &word_1804A8493[1];
    if ( v13.__vftable )
      v9 = v13.__vftable;
    if ( *(_QWORD *)(a1 + 8) )
      v10 = *(const char **)(a1 + 8);
    v11 = CUploadQueueManager::EnqueueErrorEvent(
            *(_QWORD *)(*(_QWORD *)a1 + 496LL),
            v10,
            *(_QWORD *)(a1 + 40),
            *(unsigned int *)(a1 + 120),
            *(_QWORD *)(a1 + 48),
            v9,
            v8,
            2,
            *(_QWORD *)(a1 + 128));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      v12 = (IStream_vtbl *)&word_1804A8493[1];
      if ( v13.__vftable )
        v12 = v13.__vftable;
      if ( *(_QWORD *)(a1 + 8) )
        v7 = *(const char **)(a1 + 8);
      McTemplateU0qzqzz(
        v13.__vftable,
        (unsigned int)&ConnectedSearch_LogParsingErrorEventProcessingComplete,
        v11,
        (_DWORD)v7,
        *(_DWORD *)(a1 + 120),
        *(_QWORD *)(a1 + 48),
        (__int64)v12);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogParsingErrorEventBGExit, v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
