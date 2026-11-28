/*
 * XREFs of _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::operator() @ 0x1801A9C30
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6eb648f0e647b5f23de484b70bd3c3e1___::Run @ 0x1801B1E60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6eb648f0e647b5f23de484b70bd3c3e1___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z @ 0x1801B2FF4 (-_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z.c)
 *     McTemplateU0qzqzz @ 0x1801B4B50 (McTemplateU0qzqzz.c)
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C81AC (-EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArra.c)
 */

char __fastcall lambda_6eb648f0e647b5f23de484b70bd3c3e1_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  unsigned int v4; // eax
  const _GUID *v5; // r8
  const wchar_t *v6; // rdi
  const wchar_t *pszTracingData; // r9
  const wchar_t *pszHttpResponseOrTargetId; // r8
  const wchar_t *v9; // rdx
  _MCGEN_TRACE_CONTEXT *v10; // rcx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateErrorEventBGEnter, a3);
  LOBYTE(v4) = CConnectedSearchShellService::_CanLogErrorForImpression(
                 *(CConnectedSearchShellService **)a1,
                 *(const wchar_t **)(a1 + 8));
  if ( (_BYTE)v4 )
  {
    v6 = pszStatus;
    pszTracingData = pszStatus;
    if ( *(_QWORD *)(a1 + 112) )
      pszTracingData = *(const wchar_t **)(a1 + 112);
    pszHttpResponseOrTargetId = pszStatus;
    v9 = pszStatus;
    if ( *(_QWORD *)(a1 + 80) )
      pszHttpResponseOrTargetId = *(const wchar_t **)(a1 + 80);
    if ( *(_QWORD *)(a1 + 8) )
      v9 = *(const wchar_t **)(a1 + 8);
    v4 = CUploadQueueManager::EnqueueErrorEvent(
           *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
           v9,
           *(_QWORD *)(a1 + 40),
           *(_DWORD *)(a1 + 144),
           *(const wchar_t **)(a1 + 48),
           pszHttpResponseOrTargetId,
           pszTracingData,
           TemplateLoad,
           0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    {
      if ( *(_QWORD *)(a1 + 80) )
        v6 = *(const wchar_t **)(a1 + 80);
      LOBYTE(v4) = McTemplateU0qzqzz(
                     v10,
                     &ConnectedSearch_LogTemplateErrorEventProcessingComplete,
                     v4,
                     *(const wchar_t **)(a1 + 8),
                     *(_DWORD *)(a1 + 144),
                     *(const wchar_t **)(a1 + 48),
                     v6);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    LOBYTE(v4) = McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogTemplateErrorEventBGExit, v5);
  return v4;
}
