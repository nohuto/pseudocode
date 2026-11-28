/*
 * XREFs of _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::operator() @ 0x18018AE64
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6eb648f0e647b5f23de484b70bd3c3e1___::Run @ 0x1801930E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6eb648f0e647b5f23de484b70bd3c3e1___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x180194264 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x180195D10 (McTemplateU0qzqzz.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801A895C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

char __fastcall lambda_6eb648f0e647b5f23de484b70bd3c3e1_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // r8
  const char *v6; // rdi
  const char *v7; // r9
  const char *v8; // r8
  const char *v9; // rdx
  int v10; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_LogTemplateErrorEventBGEnter,
      a3);
  LOBYTE(v4) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(CConnectedSearchShellService **)a1,
                 *(const unsigned __int16 **)(a1 + 8));
  if ( (_BYTE)v4 )
  {
    v6 = &word_1804A8493[1];
    v7 = &word_1804A8493[1];
    if ( *(_QWORD *)(a1 + 112) )
      v7 = *(const char **)(a1 + 112);
    v8 = &word_1804A8493[1];
    v9 = &word_1804A8493[1];
    if ( *(_QWORD *)(a1 + 80) )
      v8 = *(const char **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 8) )
      v9 = *(const char **)(a1 + 8);
    v4 = CUploadQueueManager::EnqueueErrorEvent(
           *(_QWORD *)(*(_QWORD *)a1 + 496LL),
           v9,
           *(_QWORD *)(a1 + 40),
           *(unsigned int *)(a1 + 144),
           *(_QWORD *)(a1 + 48),
           v8,
           v7,
           4,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
        v6 = *(const char **)(a1 + 80);
      LOBYTE(v4) = McTemplateU0qzqzz(
                     v10,
                     (unsigned int)&ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v4,
                     *(_QWORD *)(a1 + 8),
                     *(_DWORD *)(a1 + 144),
                     *(_QWORD *)(a1 + 48),
                     (__int64)v6);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    LOBYTE(v4) = McTemplateU0(
                   (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                   (__int64)&ConnectedSearch_LogTemplateErrorEventBGExit,
                   v5);
  return v4;
}
