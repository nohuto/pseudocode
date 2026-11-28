/*
 * XREFs of sub_140069090 @ 0x140069090
 * Callers:
 *     sub_140057990 @ 0x140057990 (sub_140057990.c)
 *     sub_140057D60 @ 0x140057D60 (sub_140057D60.c)
 *     sub_140058400 @ 0x140058400 (sub_140058400.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_140069090(__int64 a1)
{
  HDESK v2; // rcx

  v2 = *(HDESK *)(a1 + 136);
  if ( v2 )
  {
    if ( CloseDesktop(v2) )
      *(_QWORD *)(a1 + 136) = 0LL;
  }
}
