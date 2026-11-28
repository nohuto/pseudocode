/*
 * XREFs of sub_180068AA0 @ 0x180068AA0
 * Callers:
 *     sub_180127E10 @ 0x180127E10 (sub_180127E10.c)
 *     sub_18012800B @ 0x18012800B (sub_18012800B.c)
 *     sub_180128207 @ 0x180128207 (sub_180128207.c)
 *     sub_1801283D9 @ 0x1801283D9 (sub_1801283D9.c)
 *     sub_1801285CD @ 0x1801285CD (sub_1801285CD.c)
 *     sub_1801287C1 @ 0x1801287C1 (sub_1801287C1.c)
 *     sub_180128987 @ 0x180128987 (sub_180128987.c)
 *     sub_180128A97 @ 0x180128A97 (sub_180128A97.c)
 *     ?dtor$0@?0??name@locale@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ@4HA @ 0x18013C302 (-dtor$0@-0--name@locale@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     sub_18013C32F @ 0x18013C32F (sub_18013C32F.c)
 *     unknown_libname_61 @ 0x18013C430 (unknown_libname_61.c)
 *     sub_18013DF12 @ 0x18013DF12 (sub_18013DF12.c)
 *     sub_18042BFD5 @ 0x18042BFD5 (sub_18042BFD5.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180068AA0(__int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
      sub_1800687A0(v1);
  }
}
