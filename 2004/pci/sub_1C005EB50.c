/*
 * XREFs of sub_1C005EB50 @ 0x1C005EB50
 * Callers:
 *     sub_1C004C6E4 @ 0x1C004C6E4 (sub_1C004C6E4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C005EB50(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  struct _KEVENT *v5; // rbx
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v8; // rdx

  v5 = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v5[7], Executive, 0, 0, 0LL);
  for ( i = v5[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
  {
    Blink = i[12].Blink;
    if ( Blink )
    {
      v8 = Blink[4].Blink;
      if ( v8 )
      {
        if ( !BYTE2(v8[1].Flink) )
          *a2 = 1;
        if ( !BYTE3(v8[1].Flink) )
          *a3 = 1;
      }
    }
  }
  KeSetEvent(v5 + 7, 0, 0);
  KeLeaveCriticalRegion();
}
