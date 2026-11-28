/*
 * XREFs of sub_1400288A4 @ 0x1400288A4
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_140009EC0 @ 0x140009EC0 (sub_140009EC0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 *     sub_140014BC0 @ 0x140014BC0 (sub_140014BC0.c)
 *     sub_1400273A0 @ 0x1400273A0 (sub_1400273A0.c)
 *     sub_1400282E8 @ 0x1400282E8 (sub_1400282E8.c)
 *     sub_14002F280 @ 0x14002F280 (sub_14002F280.c)
 *     sub_140056078 @ 0x140056078 (sub_140056078.c)
 *     sub_140056D00 @ 0x140056D00 (sub_140056D00.c)
 *     sub_14005C2A0 @ 0x14005C2A0 (sub_14005C2A0.c)
 *     sub_14005CD80 @ 0x14005CD80 (sub_14005CD80.c)
 *     sub_1400656B0 @ 0x1400656B0 (sub_1400656B0.c)
 *     sub_140065770 @ 0x140065770 (sub_140065770.c)
 *     sub_140065830 @ 0x140065830 (sub_140065830.c)
 *     sub_1400658F0 @ 0x1400658F0 (sub_1400658F0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1400288A4(__int64 a1)
{
  __int64 v1; // rax
  void *v3; // rdi

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
  {
    v3 = *(void **)(v1 + 16);
    if ( v3 )
    {
      memset(v3, 0, *(unsigned int *)(v1 + 8));
      VirtualUnlock(*(LPVOID *)(*(_QWORD *)(a1 + 104) + 16LL), *(unsigned int *)(*(_QWORD *)(a1 + 104) + 8LL));
      VirtualFree(*(LPVOID *)(*(_QWORD *)(a1 + 104) + 16LL), 0LL, 0x8000u);
    }
    LODWORD(v1) = HeapFree(*(HANDLE *)(a1 + 8), 0, *(LPVOID *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  return v1;
}
