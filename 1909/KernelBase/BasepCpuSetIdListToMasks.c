/*
 * XREFs of BasepCpuSetIdListToMasks @ 0x1800FCA2C
 * Callers:
 *     SetThreadSelectedCpuSets @ 0x1800FC0D0 (SetThreadSelectedCpuSets.c)
 *     SetProcessDefaultCpuSets @ 0x1800FD1C0 (SetProcessDefaultCpuSets.c)
 * Callees:
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall BasepCpuSetIdListToMasks(_DWORD *a1, unsigned int a2, void *a3, unsigned int a4)
{
  unsigned int v8; // r10d
  unsigned int v9; // r8d
  __int64 v10; // rcx

  memset_0(a3, 0, 8LL * a4);
  v8 = 0;
  if ( !a2 )
    return 1LL;
  while ( 1 )
  {
    v9 = *(unsigned __int8 *)a1;
    v10 = (unsigned int)(*a1 - 256) >> 16;
    if ( (unsigned int)v10 >= a4 || v9 >= 0x40 )
      break;
    ++v8;
    ++a1;
    *((_QWORD *)a3 + (unsigned int)v10) = *((_QWORD *)a3 + v10) | (1LL << v9);
    if ( v8 >= a2 )
      return 1LL;
  }
  RtlSetLastWin32Error(0x32Du);
  return 0LL;
}
