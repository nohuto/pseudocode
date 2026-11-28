/*
 * XREFs of ConvertLayerIdToDirection @ 0x1C0156E54
 * Callers:
 *     DetermineKeywords @ 0x1C0156EAC (DetermineKeywords.c)
 *     IndicateAleSuccessAudit @ 0x1C01571F0 (IndicateAleSuccessAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertLayerIdToDirection(unsigned int a1, _DWORD *a2)
{
  __int64 result; // rax

  result = a1;
  switch ( a1 )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
      *a2 = 14592;
      break;
    case 4u:
      *a2 = 14593;
      break;
    default:
      __fastfail(0x25u);
  }
  return result;
}
