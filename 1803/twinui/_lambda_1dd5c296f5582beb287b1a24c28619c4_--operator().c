/*
 * XREFs of _lambda_1dd5c296f5582beb287b1a24c28619c4_::operator() @ 0x1801381B8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1dd5c296f5582beb287b1a24c28619c4___::Run @ 0x1801405F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1dd5c296f5582beb287b1a24c28619c4___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x180141944 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x180143348 (McTemplateU0qzqzz.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180154B7C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

char __fastcall lambda_1dd5c296f5582beb287b1a24c28619c4_::operator()(__int64 a1)
{
  int v2; // eax
  const char *v3; // rdi
  const char *v4; // r9
  const char *v5; // r8
  const char *v6; // rdx
  int v7; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogTemplateErrorEventBGEnter);
  LOBYTE(v2) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(CConnectedSearchShellService **)a1,
                 *(const unsigned __int16 **)(a1 + 8));
  if ( (_BYTE)v2 )
  {
    v3 = &word_180453F83[1];
    v4 = &word_180453F83[1];
    if ( *(_QWORD *)(a1 + 112) )
      v4 = *(const char **)(a1 + 112);
    v5 = &word_180453F83[1];
    v6 = &word_180453F83[1];
    if ( *(_QWORD *)(a1 + 80) )
      v5 = *(const char **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 8) )
      v6 = *(const char **)(a1 + 8);
    v2 = CUploadQueueManager::EnqueueErrorEvent(
           *(_QWORD *)(*(_QWORD *)a1 + 496LL),
           v6,
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 144),
           *(_QWORD *)(a1 + 48),
           v5,
           v4,
           4,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
        v3 = *(const char **)(a1 + 80);
      LOBYTE(v2) = McTemplateU0qzqzz(
                     v7,
                     (unsigned int)&ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v2,
                     *(_QWORD *)(a1 + 8),
                     *(_DWORD *)(a1 + 144),
                     *(_QWORD *)(a1 + 48),
                     (__int64)v3);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    LOBYTE(v2) = McTemplateU0(
                   (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                   (__int64)&ConnectedSearch_LogTemplateErrorEventBGExit);
  return v2;
}
