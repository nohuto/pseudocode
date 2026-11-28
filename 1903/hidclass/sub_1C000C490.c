/*
 * XREFs of sub_1C000C490 @ 0x1C000C490
 * Callers:
 *     sub_1C000C730 @ 0x1C000C730 (sub_1C000C730.c)
 * Callees:
 *     sub_1C000C5A0 @ 0x1C000C5A0 (sub_1C000C5A0.c)
 */

__int64 __fastcall sub_1C000C490(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  int v3; // r8d
  PVOID v4; // rax
  __int64 result; // rax
  __int64 v6; // r9

  v2 = *(_QWORD **)(a1 + 216);
  v3 = 0;
  if ( !v2 || v2 == MmBadPointer || (v4 = (PVOID)v2[*(unsigned int *)(a2 + 4)]) == 0LL || v4 == MmBadPointer )
    result = 0LL;
  else
    result = (__int64)v4 + 32;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( result )
    {
      v6 = *(_QWORD *)(result + 336);
      v3 = *(unsigned __int8 *)(result + 258);
    }
    else
    {
      LODWORD(v6) = 711573504;
    }
    return sub_1C000C5A0(*(_QWORD *)(a1 + 608), *(unsigned __int16 *)(a2 + 8), v3, v6);
  }
  return result;
}
