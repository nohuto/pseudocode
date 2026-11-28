/*
 * XREFs of sub_1C0007E00 @ 0x1C0007E00
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C0009430 @ 0x1C0009430 (sub_1C0009430.c)
 *     sub_1C0009900 @ 0x1C0009900 (sub_1C0009900.c)
 *     sub_1C000C280 @ 0x1C000C280 (sub_1C000C280.c)
 *     sub_1C000F7E0 @ 0x1C000F7E0 (sub_1C000F7E0.c)
 *     sub_1C001ACCC @ 0x1C001ACCC (sub_1C001ACCC.c)
 *     sub_1C001AE80 @ 0x1C001AE80 (sub_1C001AE80.c)
 *     sub_1C001B730 @ 0x1C001B730 (sub_1C001B730.c)
 *     sub_1C001BB44 @ 0x1C001BB44 (sub_1C001BB44.c)
 *     sub_1C001C9C0 @ 0x1C001C9C0 (sub_1C001C9C0.c)
 * Callees:
 *     sub_1C00080F0 @ 0x1C00080F0 (sub_1C00080F0.c)
 *     sub_1C0008D70 @ 0x1C0008D70 (sub_1C0008D70.c)
 *     sub_1C00163D0 @ 0x1C00163D0 (sub_1C00163D0.c)
 *     sub_1C001C2E0 @ 0x1C001C2E0 (sub_1C001C2E0.c)
 */

__int64 __fastcall sub_1C0007E00(__int64 a1, int a2, char a3)
{
  int v3; // edi
  int v5; // eax
  int v7; // eax
  int v8; // r9d

  v3 = a2;
  switch ( a2 )
  {
    case 8:
      v5 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1788));
      if ( v5 < 0 )
        return sub_1C00163D0("A PoFx reference is being released for IO even though none are pending");
      if ( !v5 && *(_QWORD *)(a1 + 1952) )
        SleepstudyHelper_ComponentInactive();
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
        sub_1C00080F0(*(_QWORD *)(a1 + 600), a2, a3, 60);
      return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
    case 4:
      v7 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1784));
      if ( v7 < 0 )
        return sub_1C00163D0("A PoFx reference is being released for ResetIdleTimer even though none are pending");
      if ( !v7 && *(_QWORD *)(a1 + 1944) )
        SleepstudyHelper_ComponentInactive();
      if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 || !*((_WORD *)off_1C0024008 + 36) )
        return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
      v8 = 61;
      LOBYTE(a2) = 5;
      goto LABEL_31;
    case 16:
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1792)) < 0 )
        return sub_1C00163D0("A PoFx reference is being released for client request even though none are pending");
      break;
    default:
      if ( a2 == 1 && *(_QWORD *)(a1 + 1960) )
        SleepstudyHelper_ComponentInactive();
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
        sub_1C001C2E0(*(_QWORD *)(a1 + 600), a2, a3, 59);
      a2 = ~v3;
      _m_prefetchw((const void *)(a1 + 1780));
      if ( (v3 & _InterlockedAnd((volatile signed __int32 *)(a1 + 1780), ~v3)) != v3 )
        return sub_1C00163D0("A PoFx is being released for a reason for which there is none pending");
      break;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    v8 = 62;
    LOBYTE(a2) = 4;
LABEL_31:
    sub_1C0008D70(*(_QWORD *)(a1 + 600), a2, a3, v8);
  }
  return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
}
