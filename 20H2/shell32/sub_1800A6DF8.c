/*
 * XREFs of sub_1800A6DF8 @ 0x1800A6DF8
 * Callers:
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 * Callees:
 *     sub_1800A6E80 @ 0x1800A6E80 (sub_1800A6E80.c)
 *     sub_1800A70DC @ 0x1800A70DC (sub_1800A70DC.c)
 *     sub_1800A71D0 @ 0x1800A71D0 (sub_1800A71D0.c)
 */

__int64 __fastcall sub_1800A6DF8(__int64 a1)
{
  unsigned int ProcessHeap; // eax
  HANDLE v3; // rax

  if ( !*(_DWORD *)(a1 + 24) )
    return 1LL;
  ProcessHeap = (unsigned int)GetProcessHeap();
  if ( (int)sub_1800A6E80(ProcessHeap, *(_DWORD *)(a1 + 24) % 2, 2, *(_DWORD *)(a1 + 24) / 2, a1 + 32) >= 0 )
  {
    sub_1800A71D0(a1, 0LL, *(unsigned int *)(a1 + 24));
    v3 = GetProcessHeap();
    sub_1800A70DC(v3);
    return 1LL;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  return 0LL;
}
