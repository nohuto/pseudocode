/*
 * XREFs of sub_1C0026700 @ 0x1C0026700
 * Callers:
 *     sub_1C0005FD4 @ 0x1C0005FD4 (sub_1C0005FD4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C0026700(__int64 a1, char a2)
{
  BOOLEAN v4; // al
  char v5; // di

  v4 = RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 1512LL), (unsigned __int8)*(_DWORD *)(a1 + 292));
  v5 = 0;
  if ( a2 )
  {
    if ( !v4 )
    {
      v5 = 1;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1560LL);
    }
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 1512LL), (unsigned __int8)*(_DWORD *)(a1 + 292));
  }
  else
  {
    if ( v4 )
    {
      v5 = 1;
      --*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1560LL);
    }
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 1512LL), (unsigned __int8)*(_DWORD *)(a1 + 292));
  }
  return v5;
}
