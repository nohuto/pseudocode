/*
 * XREFs of sub_1802D9030 @ 0x1802D9030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C60D0 @ 0x1800C60D0 (sub_1800C60D0.c)
 *     sub_180116D58 @ 0x180116D58 (sub_180116D58.c)
 */

__int64 __fastcall sub_1802D9030(__int64 a1, BOOL *a2)
{
  BOOL v3; // ebx

  v3 = 0;
  if ( sub_180116D58() && !(unsigned int)NetpDomainJoinLicensingCheck() )
    v3 = sub_1800C60D0() == 0;
  *a2 = v3;
  return 0LL;
}
