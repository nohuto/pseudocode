/*
 * XREFs of _lambda_1dd5c296f5582beb287b1a24c28619c4_::operator() @ 0x1801EE4E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1dd5c296f5582beb287b1a24c28619c4___::Run @ 0x1801F6690 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1dd5c296f5582beb287b1a24c28619c4___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801F7904 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x1801F9258 (McTemplateU0qzqzz.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x18020B07C (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

char __fastcall lambda_1dd5c296f5582beb287b1a24c28619c4_::operator()(__int64 a1)
{
  unsigned int v2; // eax
  const wchar_t *v3; // rdi
  const wchar_t *pszTracingData; // r9
  const wchar_t *pszHttpResponseOrTargetId; // r8
  const wchar_t *v6; // rdx
  _MCGEN_TRACE_CONTEXT *v7; // rcx

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateErrorEventBGEnter);
  LOBYTE(v2) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(CConnectedSearchShellService **)a1,
                 *(const wchar_t **)(a1 + 8));
  if ( (_BYTE)v2 )
  {
    v3 = pszStatus;
    pszTracingData = pszStatus;
    if ( *(_QWORD *)(a1 + 112) )
      pszTracingData = *(const wchar_t **)(a1 + 112);
    pszHttpResponseOrTargetId = pszStatus;
    v6 = pszStatus;
    if ( *(_QWORD *)(a1 + 80) )
      pszHttpResponseOrTargetId = *(const wchar_t **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 8) )
      v6 = *(const wchar_t **)(a1 + 8);
    v2 = CUploadQueueManager::EnqueueErrorEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 504LL),
           v6,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 144),
           *(const wchar_t **)(a1 + 48),
           pszHttpResponseOrTargetId,
           pszTracingData,
           TemplateLoad,
           0LL);
    if ( ((unsigned int)Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
        v3 = *(const wchar_t **)(a1 + 80);
      LOBYTE(v2) = McTemplateU0qzqzz(
                     v7,
                     &ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v2,
                     *(const wchar_t **)(a1 + 8),
                     *(_DWORD *)(a1 + 144),
                     *(const wchar_t **)(a1 + 48),
                     v3);
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    LOBYTE(v2) = McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateErrorEventBGExit);
  return v2;
}
