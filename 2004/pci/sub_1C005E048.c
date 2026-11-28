/*
 * XREFs of sub_1C005E048 @ 0x1C005E048
 * Callers:
 *     sub_1C004C6E4 @ 0x1C004C6E4 (sub_1C004C6E4.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C0015980 @ 0x1C0015980 (sub_1C0015980.c)
 */

__int64 __fastcall sub_1C005E048(__int64 a1, __int64 a2)
{
  struct _KEVENT *Flink; // rsi
  struct _KEVENT *v5; // rdi
  _LIST_ENTRY *v6; // rax
  _LIST_ENTRY *Blink; // rdx
  unsigned __int8 *p_Blink; // rdx

  Flink = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  v5 = Flink + 7;
  KeWaitForSingleObject(&Flink[7], Executive, 0, 0, 0LL);
  if ( *(_QWORD *)a2 && (*(_WORD *)(a2 + 16) & 0x1000) != 0 && (*(_WORD *)(*(_QWORD *)a2 + 16LL) & 0x1000) != 0 )
  {
    *(_WORD *)(a2 + 8) |= 0x40u;
    sub_1C0004170(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      a2 + 8,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 16,
      2u);
    while ( 1 )
    {
      Flink = (struct _KEVENT *)Flink[6].Header.WaitListHead.Flink;
      if ( !Flink )
        break;
      v6 = Flink[8].Header.WaitListHead.Flink;
      if ( !v6 )
        goto LABEL_10;
      Blink = v6[4].Blink;
      if ( !Blink )
        goto LABEL_10;
      p_Blink = (unsigned __int8 *)&Blink->Blink;
      *(_WORD *)p_Blink |= 0x40u;
      sub_1C000A2E0(
        (__int64)Flink[8].Header.WaitListHead.Flink->Blink,
        p_Blink,
        BYTE4(Flink[8].Header.WaitListHead.Flink->Blink[3].Blink) + 16,
        2u);
    }
    KeSetEvent(v5, 0, 0);
    KeLeaveCriticalRegion();
    sub_1C0015980(a1);
    sub_1C00094B0(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)(a2 + 12),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 12,
      4u);
    return 0LL;
  }
  else
  {
LABEL_10:
    KeSetEvent(v5, 0, 0);
    KeLeaveCriticalRegion();
    return 3221225659LL;
  }
}
