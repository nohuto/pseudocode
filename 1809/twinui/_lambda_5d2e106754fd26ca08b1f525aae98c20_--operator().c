/*
 * XREFs of _lambda_5d2e106754fd26ca08b1f525aae98c20_::operator() @ 0x18018ACD8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d2e106754fd26ca08b1f525aae98c20___::Run @ 0x1801930C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d2e106754fd26ca08b1f525aae98c20___--Run.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     McTemplateU0qzqq @ 0x180195944 (McTemplateU0qzqq.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801A8DF4 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

__int64 __fastcall lambda_5d2e106754fd26ca08b1f525aae98c20_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const wchar_t *v4; // r8
  __int64 result; // rax
  int v6; // ecx
  __int64 v7; // r8
  char v8; // [rsp+20h] [rbp-18h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_LogLocalLayoutEventBGEnter, a3);
  v4 = L"Charm,100.1";
  if ( *(_DWORD *)(a1 + 48) != 3 )
    v4 = 0LL;
  v8 = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 496LL),
             *(_QWORD *)(a1 + 8),
             v4,
             *(unsigned int *)(a1 + 52),
             v8);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0qzqq(
               v6,
               *(_DWORD *)(a1 + 52),
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 52),
               *(_DWORD *)(a1 + 48));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McTemplateU0(
             (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
             (__int64)&ConnectedSearch_LogLocalLayoutEventBGExit,
             v7);
  return result;
}
