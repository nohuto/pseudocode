/*
 * XREFs of CubicInitializeConnection @ 0x1C014A190
 * Callers:
 *     TcpCcmInitialize @ 0x1C014DEFC (TcpCcmInitialize.c)
 * Callees:
 *     ChangeHystartState @ 0x1C0050748 (ChangeHystartState.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall CubicInitializeConnection(__int64 a1, char a2, char a3, int a4, char a5)
{
  int v9; // eax

  memset((void *)a1, 0, 0x28uLL);
  ChangeHystartState(a1, a5 != 0 ? 0 : 2, a2, a3);
  *(_WORD *)(a1 + 30) = 0;
  v9 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = -1;
  *(_DWORD *)(a1 + 24) = a4;
  *(_DWORD *)(a1 + 32) = v9;
  return 0LL;
}
