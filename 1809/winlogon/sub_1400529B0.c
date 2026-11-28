/*
 * XREFs of sub_1400529B0 @ 0x1400529B0
 * Callers:
 *     sub_140051AC4 @ 0x140051AC4 (sub_140051AC4.c)
 * Callees:
 *     sub_140009B98 @ 0x140009B98 (sub_140009B98.c)
 */

void __fastcall sub_1400529B0(_TP_TIMER **a1, _TP_TIMER *a2)
{
  _TP_TIMER *v4; // rcx

  v4 = *a1;
  if ( v4 )
    sub_140009B98(v4);
  *a1 = a2;
}
