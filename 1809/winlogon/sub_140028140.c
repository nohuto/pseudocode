/*
 * XREFs of sub_140028140 @ 0x140028140
 * Callers:
 *     sub_140027654 @ 0x140027654 (sub_140027654.c)
 *     sub_140028070 @ 0x140028070 (sub_140028070.c)
 *     sub_1400280E0 @ 0x1400280E0 (sub_1400280E0.c)
 *     sub_1400280F8 @ 0x1400280F8 (sub_1400280F8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140028140(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 0;
  *(_QWORD *)(a1 + 8) = GetProcessHeap();
  if ( RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16)) < 0 )
    return 14;
  else
    *(_DWORD *)(a1 + 56) = 1;
  return v2;
}
