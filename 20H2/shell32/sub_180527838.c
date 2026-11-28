/*
 * XREFs of sub_180527838 @ 0x180527838
 * Callers:
 *     sub_180527B74 @ 0x180527B74 (sub_180527B74.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180527838(char *lpBaseAddress, __int64 a2, __int64 a3)
{
  HANDLE CurrentProcess; // rax

  *(_QWORD *)(lpBaseAddress + 2) = a3;
  *(_WORD *)lpBaseAddress = -18104;
  *(_QWORD *)(lpBaseAddress + 12) = a2;
  *((_WORD *)lpBaseAddress + 5) = -18360;
  *((_WORD *)lpBaseAddress + 10) = -7937;
  CurrentProcess = GetCurrentProcess();
  FlushInstructionCache(CurrentProcess, lpBaseAddress, 0x16uLL);
  return 1LL;
}
