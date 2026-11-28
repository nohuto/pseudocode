/*
 * XREFs of TcpUpdateTcbSendWithLocation @ 0x1C00BACB4
 * Callers:
 *     TcpUpdateTcbSend @ 0x1C00BAC64 (TcpUpdateTcbSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpUpdateTcbSendWithLocation(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 128) = *(_DWORD *)a2;
  result = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 312) = result;
  if ( *(_QWORD *)(a2 + 8) )
  {
    *(_QWORD *)(a1 + 320) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a1 + 328) = *(_QWORD *)(a2 + 24);
    result = *(unsigned int *)(a2 + 32);
    *(_DWORD *)(a1 + 336) = result;
  }
  return result;
}
