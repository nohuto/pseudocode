/*
 * XREFs of sub_18052D060 @ 0x18052D060
 * Callers:
 *     <none>
 * Callees:
 *     sub_18052D678 @ 0x18052D678 (sub_18052D678.c)
 */

__int64 __fastcall sub_18052D060(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else if ( *a3 == 11 && a4 )
  {
    *(_OWORD *)a4 = 0LL;
    *(_QWORD *)(a4 + 16) = 0LL;
    *(_WORD *)a4 = 11;
    *(_WORD *)(a4 + 8) = sub_18052D678(11LL, a2, 0LL, (unsigned int)(__int16)a3[4]);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
