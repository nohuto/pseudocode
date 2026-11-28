/*
 * XREFs of _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator() @ 0x1801881CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___::Run @ 0x180190240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzqq_EventWriteTransfer @ 0x180192CD0 (McTemplateU0qzqq_EventWriteTransfer.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801A7930 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

ULONG __fastcall lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const wchar_t *v4; // r8
  ULONG result; // eax
  __int64 v6; // r8
  int v7; // [rsp+20h] [rbp-38h]
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogLocalLayoutEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  v4 = L"Charm,100.1";
  if ( *(_DWORD *)(a1 + 48) != 3 )
    v4 = 0LL;
  LOBYTE(v7) = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 496LL),
             *(_QWORD *)(a1 + 8),
             v4,
             *(unsigned int *)(a1 + 52),
             v7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0qzqq_EventWriteTransfer(
               *(_DWORD *)(a1 + 48),
               *(_DWORD *)(a1 + 52),
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 52),
               *(_DWORD *)(a1 + 48));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_LogLocalLayoutEventBGExit,
             v6,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v8);
  return result;
}
