/*
 * XREFs of IppCopySendState @ 0x1C017F0E8
 * Callers:
 *     IppStrongCopyPacket @ 0x1C0186E38 (IppStrongCopyPacket.c)
 * Callees:
 *     memmove @ 0x1C00E5840 (memmove.c)
 */

__int64 __fastcall IppCopySendState(__int64 a1, __int64 a2)
{
  PVOID PoolWithTagPriority; // rax
  PVOID v5; // rax
  PVOID v6; // rax

  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  if ( *(_QWORD *)(a1 + 64) )
  {
    PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                            (POOL_TYPE)512,
                            *(unsigned int *)(a1 + 44),
                            0x676E7049u,
                            LowPoolPriority);
    *(_QWORD *)(a2 + 64) = PoolWithTagPriority;
    if ( !PoolWithTagPriority )
      return 3221225626LL;
    *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 44);
    memmove(PoolWithTagPriority, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 44));
  }
  if ( !*(_QWORD *)(a1 + 72) )
    goto LABEL_7;
  v5 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, *(unsigned __int16 *)(a1 + 48), 0x676E7049u, LowPoolPriority);
  *(_QWORD *)(a2 + 72) = v5;
  if ( !v5 )
    return 3221225626LL;
  *(_WORD *)(a2 + 48) = *(_WORD *)(a1 + 48);
  memmove(v5, *(const void **)(a1 + 72), *(unsigned __int16 *)(a1 + 48));
LABEL_7:
  if ( *(_QWORD *)(a1 + 80) )
  {
    v6 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, *(unsigned __int16 *)(a1 + 50), 0x676E7049u, LowPoolPriority);
    *(_QWORD *)(a2 + 80) = v6;
    if ( !v6 )
      return 3221225626LL;
    *(_WORD *)(a2 + 50) = *(_WORD *)(a1 + 50);
    memmove(v6, *(const void **)(a1 + 80), *(unsigned __int16 *)(a1 + 50));
  }
  return 0LL;
}
