/*
 * XREFs of sub_1C00620C4 @ 0x1C00620C4
 * Callers:
 *     sub_1C004C00C @ 0x1C004C00C (sub_1C004C00C.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C0022B00 @ 0x1C0022B00 (sub_1C0022B00.c)
 *     sub_1C004C62C @ 0x1C004C62C (sub_1C004C62C.c)
 *     sub_1C004C654 @ 0x1C004C654 (sub_1C004C654.c)
 */

__int64 __fastcall sub_1C00620C4(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  __int64 *v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rdx
  __int64 v7; // rbx

  v1 = a1 + 1696;
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(a1 + 1704),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
    2u);
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(v1 + 12),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
    4u);
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)(v1 + 16),
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  if ( dword_1C0034778
    && *(_WORD *)(a1 + 82)
    && *(_WORD *)(a1 + 84)
    && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0) )
  {
    WheaAddErrorSource(a1 + 136, a1);
  }
  result = sub_1C004C654(a1, v1, (_BYTE *)(a1 + 1736), (_QWORD *)(a1 + 1744));
  if ( (int)result >= 0 )
  {
    KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1760));
    if ( *(_BYTE *)(a1 + 1736) )
    {
      *(_DWORD *)(a1 + 1752) |= 2u;
    }
    else if ( !dword_1C0034778
           || !*(_WORD *)(a1 + 82)
           || !*(_WORD *)(a1 + 84)
           || (*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) == 0 && (dword_1C0034400 & 0x80u) == 0 )
    {
LABEL_20:
      v6 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL) + 144LL) + 928LL);
      *(_QWORD *)(a1 + 24) = v6;
      *(_QWORD *)(a1 + 16) = v6[2];
      *(_QWORD *)(a1 + 1848) = v6[212];
      v7 = v6[213];
      *(_QWORD *)(a1 + 1856) = v7;
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      *(_QWORD *)(a1 + 72) = *(_QWORD *)(v7 + 8);
      *(_QWORD *)(v7 + 8) = a1;
      KeSetEvent(&Object, 0, 0);
      KeLeaveCriticalRegion();
      return sub_1C004C62C((_DWORD *)a1, v1);
    }
    if ( dword_1C0034778
      && *(_WORD *)(a1 + 82)
      && *(_WORD *)(a1 + 84)
      && ((*(_BYTE *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL) + 72LL) & 8) != 0 || (dword_1C0034400 & 0x80u) != 0) )
    {
      *(_DWORD *)(a1 + 1752) |= 8u;
    }
    sub_1C0022B00(a1);
    v4 = *(__int64 **)(a1 + 8);
    v5 = *v4;
    ObfReferenceObject(*(PVOID *)(*v4 + 264));
    KeInitializeDpc((PRKDPC)(*(_QWORD *)(v5 + 264) + 200LL), (PKDEFERRED_ROUTINE)sub_1C0022CD0, *(PVOID *)(v5 + 264));
    goto LABEL_20;
  }
  return result;
}
