/*
 * XREFs of sub_180018630 @ 0x180018630
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180018630(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  PCNZWCH *i; // rsi

  v4 = 0;
  *a4 = 1;
  if ( *(_QWORD *)(a1 + 32) )
  {
    v9 = 0;
    for ( i = (PCNZWCH *)&off_1805AFF40; CompareStringW(0x7Fu, 1u, *(PCNZWCH *)(a1 + 32), -1, *i, -1) != 2; i += 2 )
    {
      if ( ++v9 >= 0xD )
        return v4;
    }
    return ((unsigned int (__fastcall *)(_QWORD, __int64, _QWORD, _DWORD *))*(&off_1805AFF40 + 2 * v9 + 1))(
             *(_QWORD *)(a1 - 8),
             a2,
             a3,
             a4);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
}
