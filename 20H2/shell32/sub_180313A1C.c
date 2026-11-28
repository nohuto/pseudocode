/*
 * XREFs of sub_180313A1C @ 0x180313A1C
 * Callers:
 *     sub_18030EBD0 @ 0x18030EBD0 (sub_18030EBD0.c)
 * Callees:
 *     sub_18031390C @ 0x18031390C (sub_18031390C.c)
 *     sub_180313AAC @ 0x180313AAC (sub_180313AAC.c)
 *     sub_180313B5C @ 0x180313B5C (sub_180313B5C.c)
 *     sub_180313CE0 @ 0x180313CE0 (sub_180313CE0.c)
 *     sub_180313DCC @ 0x180313DCC (sub_180313DCC.c)
 */

__int64 __fastcall sub_180313A1C(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // r10d
  int v7; // eax

  v6 = -2147467259;
  switch ( a2 )
  {
    case 1u:
      v7 = sub_180313DCC(a1, a3, a3, a2 - 1);
      break;
    case 2u:
      v7 = sub_180313CE0(a1, a3);
      break;
    case 3u:
      v7 = sub_180313B5C(a1, a3);
      break;
    case 4u:
      v7 = sub_18031390C(a1, a3);
      break;
    default:
      return v6;
  }
  v6 = v7;
  if ( v7 >= 0 )
    return (unsigned int)sub_180313AAC(a1, a2, a3);
  return v6;
}
