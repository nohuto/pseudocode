/*
 * XREFs of BasepCpuSetMasksToIdList @ 0x1800FD0EC
 * Callers:
 *     GetThreadSelectedCpuSets @ 0x1800FC580 (GetThreadSelectedCpuSets.c)
 *     GetProcessDefaultCpuSets @ 0x1800FD360 (GetProcessDefaultCpuSets.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepCpuSetMasksToIdList(
        unsigned __int64 *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _DWORD *a5)
{
  __int64 v5; // r10
  unsigned int i; // r11d
  unsigned __int64 v9; // r8
  __int64 v10; // rdi

  v5 = 0LL;
  for ( i = 0; i < a2; ++a1 )
  {
    v9 = *a1;
    while ( v9 )
    {
      _BitScanForward64((unsigned __int64 *)&v10, v9);
      v9 &= ~(1LL << v10);
      if ( (unsigned int)v5 < a4 )
        *(_DWORD *)(a3 + 4 * v5) = v10 | (i << 16) | 0x100;
      v5 = (unsigned int)(v5 + 1);
    }
    ++i;
  }
  *a5 = v5;
  if ( (unsigned int)v5 <= a4 )
    return 1LL;
  RtlSetLastWin32Error(0x7Au);
  return 0LL;
}
