/*
 * XREFs of sub_1802FFF84 @ 0x1802FFF84
 * Callers:
 *     sub_1802FF2B0 @ 0x1802FF2B0 (sub_1802FF2B0.c)
 *     sub_1802FFDE0 @ 0x1802FFDE0 (sub_1802FFDE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802FFF84(__int64 a1, _DWORD *a2)
{
  bool v3; // cf

  switch ( *(_DWORD *)(a1 + 80) )
  {
    case 1:
      v3 = *a2 & 1;
      break;
    case 2:
      v3 = __CFSHR__(*a2, 2);
      break;
    case 0x800000:
      v3 = __CFSHR__(a2[7], 4);
      break;
    default:
      return 0LL;
  }
  return (unsigned int)-v3;
}
