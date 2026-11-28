/*
 * XREFs of sub_1C005E644 @ 0x1C005E644
 * Callers:
 *     sub_1C004C6E4 @ 0x1C004C6E4 (sub_1C004C6E4.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C005E644(__int64 a1)
{
  char v1; // di
  struct _KEVENT *v2; // rbx
  _LIST_ENTRY *i; // rcx

  v1 = 0;
  v2 = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v2[7], Executive, 0, 0, 0LL);
  for ( i = v2[6].Header.WaitListHead.Flink; i; i = i[9].Blink )
  {
    if ( ((__int64)i[89].Flink & 0x100000) != 0 )
    {
      v1 = 1;
      break;
    }
  }
  KeSetEvent(v2 + 7, 0, 0);
  KeLeaveCriticalRegion();
  return v1;
}
