/*
 * XREFs of ExpressUpdateBaselineVersion @ 0x1C0057654
 * Callers:
 *     PciProcessBus @ 0x1C0037A28 (PciProcessBus.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressUpdateBaselineVersion(__int64 a1)
{
  int v1; // esi
  int v2; // edi
  struct _KEVENT *v3; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v5; // rdx
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *v7; // rax

  v1 = 0;
  v2 = 0;
  v3 = **(struct _KEVENT ***)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v3[7], Executive, 0, 0, 0LL);
  Flink = v3[6].Header.WaitListHead.Flink;
  v5 = Flink;
  if ( Flink )
  {
    do
    {
      Blink = v5[11].Blink;
      if ( Blink )
      {
        if ( ((__int64)Blink[6].Flink & 1) != 0 )
          ++v1;
        else
          ++v2;
      }
      v5 = v5[8].Blink;
    }
    while ( v5 );
    if ( v1 && v2 )
    {
      while ( Flink )
      {
        v7 = Flink[11].Blink;
        if ( v7 )
          LODWORD(v7[6].Flink) &= ~1u;
        Flink = Flink[8].Blink;
      }
    }
  }
  KeSetEvent(v3 + 7, 0, 0);
  KeLeaveCriticalRegion();
}
