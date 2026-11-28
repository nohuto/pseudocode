/*
 * XREFs of sub_18053D7C0 @ 0x18053D7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053273C @ 0x18053273C (sub_18053273C.c)
 *     sub_18053DB7C @ 0x18053DB7C (sub_18053DB7C.c)
 */

void __fastcall sub_18053D7C0(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) )
  {
    while ( sub_18053DB7C(a1, 0LL) )
      ;
  }
  sub_18053273C((void **)(a1 + 280));
  *(_DWORD *)(a1 + 368) |= 4u;
  *(_DWORD *)(a1 + 336) = 0;
}
