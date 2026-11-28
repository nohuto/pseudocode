/*
 * XREFs of _lambda_5d2e106754fd26ca08b1f525aae98c20_::operator() @ 0x1801A9AA4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d2e106754fd26ca08b1f525aae98c20___::Run @ 0x1801B1E40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d2e106754fd26ca08b1f525aae98c20___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     McTemplateU0qzqq @ 0x1801B4784 (McTemplateU0qzqq.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C8630 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

unsigned int __fastcall lambda_5d2e106754fd26ca08b1f525aae98c20_::operator()(__int64 a1, __int64 a2, const _GUID *a3)
{
  const wchar_t *v4; // r8
  unsigned int result; // eax
  _MCGEN_TRACE_CONTEXT *v6; // rcx
  const _GUID *v7; // r8

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogLocalLayoutEventBGEnter, a3);
  v4 = L"Charm,100.1";
  if ( *(_DWORD *)(a1 + 48) != 3 )
    v4 = 0LL;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(CUploadQueueManager **)(*(_QWORD *)a1 + 496LL),
             *(const wchar_t **)(a1 + 8),
             v4,
             *(UI_LAYOUT_ACTION *)(a1 + 52),
             0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x100000) != 0 )
    result = McTemplateU0qzqq(
               v6,
               (const _EVENT_DESCRIPTOR *)*(unsigned int *)(a1 + 52),
               result,
               *(const wchar_t **)(a1 + 8),
               *(_DWORD *)(a1 + 52),
               *(_DWORD *)(a1 + 48));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    return McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogLocalLayoutEventBGExit, v7);
  return result;
}
