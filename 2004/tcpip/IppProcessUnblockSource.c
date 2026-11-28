/*
 * XREFs of IppProcessUnblockSource @ 0x1C016090C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0024DD0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C008F714 (IppModifyMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C009081C (IppValidateMulticastOptions.c)
 *     IppTraceSessionMulticastOp @ 0x1C00908CC (IppTraceSessionMulticastOp.c)
 *     IppFindMulticastSessionState @ 0x1C0090D24 (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IppProcessUnblockSource(__int64 a1, __int64 a2, int a3, void *a4, int *a5)
{
  int v9; // edi
  int v10; // ebx
  __int64 *MulticastSessionState; // rax
  __int64 v12; // rcx

  v9 = 12;
  v10 = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a4, 1u, (__int64)a5, 6);
  if ( v10 >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a4, a3);
    if ( MulticastSessionState && *((_DWORD *)MulticastSessionState + 6) )
    {
      v10 = IppModifyMulticastSessionState(v12, MulticastSessionState, 1, (int)a5, 1, 0, 0LL);
      if ( v10 < 0 )
        v9 = 11;
    }
    else
    {
      v9 = 8;
      v10 = -1073741811;
    }
  }
  IppTraceSessionMulticastOp(6, v9, *(char **)(a1 + 40), (int *)a4, a5, v10);
  return (unsigned int)v10;
}
