/*
 * XREFs of sub_140005DA4 @ 0x140005DA4
 * Callers:
 *     sub_14000600C @ 0x14000600C (sub_14000600C.c)
 *     pfnti @ 0x140050030 (pfnti.c)
 * Callees:
 *     sub_140001730 @ 0x140001730 (sub_140001730.c)
 *     sub_140005D18 @ 0x140005D18 (sub_140005D18.c)
 *     sub_140005E40 @ 0x140005E40 (sub_140005E40.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 */

int __fastcall sub_140005DA4(PSRWLOCK SRWLock)
{
  int result; // eax
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  _BYTE v5[48]; // [rsp+20h] [rbp-C8h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-98h]
  __int64 v7; // [rsp+90h] [rbp-58h]
  __int64 v8; // [rsp+D0h] [rbp-18h]

  sub_140001730((int)v5);
  AcquireSRWLockExclusive(SRWLock);
  sub_140005E40(SRWLock, v5);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  result = sub_140005D18(v5);
  if ( v8 )
    result = sub_140038BF0(v8);
  if ( v7 )
    result = sub_140038BF0(v7);
  v3 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    return HeapFree(ProcessHeap, 0, v3);
  }
  return result;
}
