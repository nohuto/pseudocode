/*
 * XREFs of sub_1802CDD1C @ 0x1802CDD1C
 * Callers:
 *     sub_1802CD6BC @ 0x1802CD6BC (sub_1802CD6BC.c)
 *     sub_18056347C @ 0x18056347C (sub_18056347C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802CDD1C(__int16 a1)
{
  bool result; // al
  __int16 v2; // cx

  result = 1;
  v2 = a1 & 0x3FF;
  if ( v2 != 4 )
    return (unsigned __int16)(v2 - 17) <= 1u;
  return result;
}
