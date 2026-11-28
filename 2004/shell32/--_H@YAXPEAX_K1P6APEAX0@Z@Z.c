/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1801C272C
 * Callers:
 *     ?_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z @ 0x180015684 (-_LookupForSet@@YAPEAUFILECLASSENTRY@@PEBG@Z.c)
 *     ?SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z @ 0x180469B2C (-SetConflictCount@CollectedConflictTelemetry@@QEAAXK@Z.c)
 *     ??0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ @ 0x18051146C (--0CContextMenuOnContextMenuArrayNoDuplicateVerbs@@IEAA@XZ.c)
 *     ?Marshal@CTypeAheadLocalSettings@@QEAAJXZ @ 0x180520778 (-Marshal@CTypeAheadLocalSettings@@QEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx

  if ( a3 )
  {
    v5 = a3;
    do
    {
      a4(a1);
      a1 += a2;
      --v5;
    }
    while ( v5 );
  }
}
