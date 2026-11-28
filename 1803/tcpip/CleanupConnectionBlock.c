/*
 * XREFs of CleanupConnectionBlock @ 0x1C010013C
 * Callers:
 *     OlmPrecludeOffload @ 0x1C0102570 (OlmPrecludeOffload.c)
 *     OlmReinstateConnection @ 0x1C0103318 (OlmReinstateConnection.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     _OlmDereferenceInterface @ 0x1C0089500 (_OlmDereferenceInterface.c)
 *     OlmCleanupTimerOcb @ 0x1C0100B38 (OlmCleanupTimerOcb.c)
 */

__int64 __fastcall CleanupConnectionBlock(__int64 a1)
{
  __int64 result; // rax

  OlmCleanupTimerOcb();
  OlmDereferenceInterface(*(PVOID *)(a1 + 56), 4493);
  result = TcpDereferenceTcb(*(_QWORD *)(a1 + 48));
  *(_DWORD *)(a1 + 80) |= 2u;
  return result;
}
