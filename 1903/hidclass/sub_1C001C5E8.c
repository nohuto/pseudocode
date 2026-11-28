/*
 * XREFs of sub_1C001C5E8 @ 0x1C001C5E8
 * Callers:
 *     sub_1C0001604 @ 0x1C0001604 (sub_1C0001604.c)
 *     sub_1C000AF70 @ 0x1C000AF70 (sub_1C000AF70.c)
 * Callees:
 *     sub_1C00163D0 @ 0x1C00163D0 (sub_1C00163D0.c)
 *     sub_1C001C6F0 @ 0x1C001C6F0 (sub_1C001C6F0.c)
 *     sub_1C001C7D0 @ 0x1C001C7D0 (sub_1C001C7D0.c)
 */

char __fastcall sub_1C001C5E8(__int64 a1, unsigned int a2, int a3, int a4)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 960);
  if ( *(_DWORD *)(a1 + 976) == 2000 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    {
      sub_1C001C7D0(*(_QWORD *)(v6 + 600), a2, a3, a4);
      v6 = *(_QWORD *)(a1 + 960);
    }
    sub_1C001C6F0(v6, a2, *(unsigned int *)(a1 + 852));
  }
  return sub_1C00163D0("Unhandled Event", a2, a3, a4);
}
