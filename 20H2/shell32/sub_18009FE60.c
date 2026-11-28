/*
 * XREFs of sub_18009FE60 @ 0x18009FE60
 * Callers:
 *     sub_18009F9D0 @ 0x18009F9D0 (sub_18009F9D0.c)
 * Callees:
 *     sub_180523F48 @ 0x180523F48 (sub_180523F48.c)
 */

RTL_SRWLOCK *__fastcall sub_18009FE60(char a1)
{
  char v2; // di
  HANDLE ProcessHeap; // rax
  RTL_SRWLOCK *v4; // rax
  RTL_SRWLOCK *v5; // rbx

  v2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (RTL_SRWLOCK *)HeapAlloc(ProcessHeap, 8u, 0x168uLL);
  v5 = v4;
  if ( v4 )
  {
    InitializeSRWLock(v4 + 33);
    if ( !a1 || !dword_1806D8600 && (v5[43].Ptr = CreateThreadpoolTimer(sub_180524260, v5, 0LL)) != 0LL )
      v2 = 1;
  }
  if ( !v2 )
  {
    sub_180523F48(v5);
    return 0LL;
  }
  return v5;
}
