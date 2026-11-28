/*
 * XREFs of IppProcessDropSource @ 0x1C0161288
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031950 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C0096704 (IppModifyMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C0097808 (IppValidateMulticastOptions.c)
 *     IppTraceSessionMulticastOp @ 0x1C00978B8 (IppTraceSessionMulticastOp.c)
 *     IppFindMulticastSessionState @ 0x1C0097D10 (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IppProcessDropSource(__int64 a1, __int64 a2, int a3, void *a4, int *a5)
{
  int v9; // edi
  __int64 result; // rax
  __int64 *MulticastSessionState; // rax
  __int64 v12; // rcx
  int v13; // ebx

  v9 = 12;
  result = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a4, 1u, (__int64)a5, 4);
  if ( (int)result >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a4, a3);
    if ( !MulticastSessionState || *((_DWORD *)MulticastSessionState + 6) == 1 )
    {
      v9 = 7;
      v13 = -1073741811;
    }
    else
    {
      v13 = IppModifyMulticastSessionState(v12, MulticastSessionState, 1, (int)a5, 0, 0, 0LL);
      if ( v13 < 0 )
        v9 = 11;
    }
    IppTraceSessionMulticastOp(4, v9, *(char **)(a1 + 40), (int *)a4, a5, v13);
    return (unsigned int)v13;
  }
  return result;
}
