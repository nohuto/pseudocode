/*
 * XREFs of sub_1801E0C3C @ 0x1801E0C3C
 * Callers:
 *     sub_1801DE46C @ 0x1801DE46C (sub_1801DE46C.c)
 *     sub_1801DE7D0 @ 0x1801DE7D0 (sub_1801DE7D0.c)
 *     sub_180366670 @ 0x180366670 (sub_180366670.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E0C3C(unsigned __int16 a1, __int16 a2, __int16 *a3)
{
  bool v3; // cf
  __int16 v4; // dx

  v3 = (unsigned __int16)(a2 + a1) < a1;
  if ( (unsigned __int16)(a2 + a1) < a1 )
    v4 = -1;
  else
    v4 = a2 + a1;
  *a3 = v4;
  return v3 ? 0x80070216 : 0;
}
