/*
 * XREFs of sub_1C00549B4 @ 0x1C00549B4
 * Callers:
 *     sub_1C00548E4 @ 0x1C00548E4 (sub_1C00548E4.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C00549B4(__int64 a1)
{
  unsigned int v2; // ebp
  _QWORD *v3; // r15
  PVOID *v4; // rdi
  int v5; // r14d
  __m128 *v6; // rsi
  __m128 *PoolWithTag; // rax

  KeEnterCriticalRegion();
  v2 = 0;
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v3 = 0LL;
  v4 = (PVOID *)qword_1C0035900;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 292LL) >> 8;
  while ( v4 )
  {
    if ( *((_WORD *)v4 + 4) == (_WORD)v5 )
    {
      v6 = (__m128 *)v4;
LABEL_5:
      *(_QWORD *)(a1 + 8) = v6;
      goto LABEL_6;
    }
    if ( *((_WORD *)v4 + 4) > (unsigned __int16)v5 )
      break;
    v3 = v4;
    v4 = (PVOID *)*v4;
  }
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x42696350u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C000FAC0(PoolWithTag, 0, 0x58uLL);
    RtlInitializeBitMap((PRTL_BITMAP)&v6[2].m128_u16[4], &v6[3].m128_u32[2], 0x100u);
    RtlClearAllBits((PRTL_BITMAP)&v6[2].m128_u16[4]);
    v6->m128_i16[4] = v5;
    v6->m128_u64[0] = (unsigned __int64)v4;
    if ( v3 )
      *v3 = v6;
    else
      qword_1C0035900 = v6;
    goto LABEL_5;
  }
  v2 = -1073741670;
LABEL_6:
  KeSetEvent(&Object, 0, 0);
  KeLeaveCriticalRegion();
  return v2;
}
