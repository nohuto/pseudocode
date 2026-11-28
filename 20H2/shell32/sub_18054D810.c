/*
 * XREFs of sub_18054D810 @ 0x18054D810
 * Callers:
 *     sub_18054AED0 @ 0x18054AED0 (sub_18054AED0.c)
 * Callees:
 *     sub_18053F050 @ 0x18053F050 (sub_18053F050.c)
 *     sub_18054E7A0 @ 0x18054E7A0 (sub_18054E7A0.c)
 */

__int64 __fastcall sub_18054D810(__int64 a1)
{
  HRESULT v2; // ebx

  v2 = sub_18053F050(a1);
  if ( v2 >= 0 )
    sub_18054E7A0(a1);
  return (unsigned int)v2;
}
