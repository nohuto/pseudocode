/*
 * XREFs of sub_1C0007B60 @ 0x1C0007B60
 * Callers:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C0008240 @ 0x1C0008240 (sub_1C0008240.c)
 *     sub_1C0009430 @ 0x1C0009430 (sub_1C0009430.c)
 *     sub_1C000DF48 @ 0x1C000DF48 (sub_1C000DF48.c)
 *     sub_1C001AE80 @ 0x1C001AE80 (sub_1C001AE80.c)
 *     sub_1C001C8F0 @ 0x1C001C8F0 (sub_1C001C8F0.c)
 *     sub_1C001CBC0 @ 0x1C001CBC0 (sub_1C001CBC0.c)
 * Callees:
 *     sub_1C00080F0 @ 0x1C00080F0 (sub_1C00080F0.c)
 *     sub_1C0008D70 @ 0x1C0008D70 (sub_1C0008D70.c)
 *     sub_1C00163D0 @ 0x1C00163D0 (sub_1C00163D0.c)
 *     sub_1C001C2E0 @ 0x1C001C2E0 (sub_1C001C2E0.c)
 */

__int64 __fastcall sub_1C0007B60(__int64 a1, int a2, char a3)
{
  int v3; // edi
  int v5; // r9d
  signed __int32 v6; // eax
  signed __int32 v7; // ett

  v3 = a2;
  if ( a2 == 8 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1788)) == 1 && *(_QWORD *)(a1 + 1952) )
      SleepstudyHelper_ComponentActive();
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C00080F0(*(_QWORD *)(a1 + 600), a2, a3, 56);
    return PoFxActivateComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  if ( a2 == 4 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1784)) == 1 && *(_QWORD *)(a1 + 1944) )
      SleepstudyHelper_ComponentActive();
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    {
      v5 = 57;
      LOBYTE(a2) = 5;
LABEL_28:
      sub_1C0008D70(*(_QWORD *)(a1 + 600), a2, a3, v5);
    }
  }
  else
  {
    if ( a2 == 16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1792));
    }
    else
    {
      if ( a2 == 1 && *(_QWORD *)(a1 + 1960) )
        SleepstudyHelper_ComponentActive();
      if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
        sub_1C001C2E0(*(_QWORD *)(a1 + 600), a2, a3, 55);
      _m_prefetchw((const void *)(a1 + 1780));
      v6 = *(_DWORD *)(a1 + 1780);
      do
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1780), v3 | v6, v6);
      }
      while ( v7 != v6 );
      if ( (v6 & v3) != 0 )
        sub_1C00163D0("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
    }
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      v5 = 58;
      LOBYTE(a2) = 4;
      goto LABEL_28;
    }
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
}
