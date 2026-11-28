/*
 * XREFs of sub_1803CA4C0 @ 0x1803CA4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 */

__int64 __fastcall sub_1803CA4C0(__int64 a1, unsigned __int16 *a2)
{
  if ( *(_QWORD *)(a1 + 168) )
    return !sub_1800B6BDC((volatile __int64 *)(a1 + 128), a2) ? 0x8007000E : 0;
  else
    return 2147500037LL;
}
