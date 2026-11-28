/*
 * XREFs of sub_1C004C3AC @ 0x1C004C3AC
 * Callers:
 *     sub_1C004C00C @ 0x1C004C00C (sub_1C004C00C.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C000C3B8 @ 0x1C000C3B8 (sub_1C000C3B8.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C004C62C @ 0x1C004C62C (sub_1C004C62C.c)
 *     sub_1C004C654 @ 0x1C004C654 (sub_1C004C654.c)
 */

__int64 __fastcall sub_1C004C3AC(__int64 a1)
{
  int v2; // r8d
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned int *v6; // rdx
  __int16 v7; // [rsp+60h] [rbp+8h] BYREF

  v7 = 0;
  _InterlockedExchange64((volatile __int64 *)(a1 + 1992), 0LL);
  _InterlockedExchange64((volatile __int64 *)(a1 + 2000), 0LL);
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v7,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 8,
    2u);
  *(_WORD *)(a1 + 1848) = (unsigned __int8)v7 >> 5;
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1852),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
    2u);
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1704),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
    2u);
  *(_WORD *)(a1 + 1850) = (*(_WORD *)(a1 + 1704) >> 3) & 1;
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1708),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
    4u);
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1712),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  v2 = *(unsigned __int16 *)(a1 + 82);
  if ( (_WORD)v2 )
  {
    v6 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v6 + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0 )
    {
      if ( (*(_BYTE *)(a1 + 172) & 1) == 0 )
      {
        *(_DWORD *)(a1 + 2012) = 0x7FFFFFFF;
        sub_1C0004170(*(_QWORD *)(*(_QWORD *)v6 + 104LL), v6[2], a1 + 2012, v2 + 48, 4u);
        sub_1C00094B0(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (unsigned __int8 *)(a1 + 2012),
          *(unsigned __int16 *)(a1 + 82) + 48,
          4u);
        sub_1C00094B0(
          *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (unsigned __int8 *)(a1 + 2008),
          *(unsigned __int16 *)(a1 + 82) + 44,
          4u);
      }
      ((void (__fastcall *)(void (*)()))HalDispatchTable->HalSetPciErrorHandlerCallback)(guard_check_icall_nop);
      WheaAddErrorSource(a1 + 136, a1);
    }
  }
  result = sub_1C004C654(a1, a1 + 1696, a1 + 1736, a1 + 1744);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 1912) = a1 + 1904;
    *(_QWORD *)(a1 + 1904) = a1 + 1904;
    if ( *(_BYTE *)(a1 + 1736) )
      *(_DWORD *)(a1 + 1752) |= 2u;
    v4 = **(_QWORD **)(a1 + 8);
    v5 = *(_QWORD *)(*(_QWORD *)(v4 + 136) + 24LL);
    *(_QWORD *)(a1 + 16) = v5;
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v5 + 32), Executive, 0, 0, 0LL);
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(v5 + 24);
    *(_QWORD *)(v5 + 24) = a1;
    KeSetEvent((PRKEVENT)(v5 + 32), 0, 0);
    KeLeaveCriticalRegion();
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1760));
    KeInitializeEvent((PRKEVENT)(a1 + 1872), SynchronizationEvent, 1u);
    sub_1C000C3B8(a1);
    ObfReferenceObject(*(PVOID *)(v4 + 264));
    KeInitializeDpc((PRKDPC)(*(_QWORD *)(v4 + 264) + 200LL), (PKDEFERRED_ROUTINE)sub_1C0023D20, *(PVOID *)(v4 + 264));
    return sub_1C004C62C(a1, a1 + 1696);
  }
  return result;
}
