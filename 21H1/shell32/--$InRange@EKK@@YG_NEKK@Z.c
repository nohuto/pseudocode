/*
 * XREFs of ??$InRange@EKK@@YG_NEKK@Z @ 0x69A8E5AF
 * Callers:
 *     ?IsColorKey@@YGHUtagRGBQUAD@@K@Z @ 0x69A8EFA4 (-IsColorKey@@YGHUtagRGBQUAD@@K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall InRange<unsigned char,unsigned long,unsigned long>(unsigned __int8 a1, int a2, int a3)
{
  return a3 - a2 >= (unsigned int)a1 - a2;
}
