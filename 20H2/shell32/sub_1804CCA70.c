/*
 * XREFs of sub_1804CCA70 @ 0x1804CCA70
 * Callers:
 *     sub_1804D0C70 @ 0x1804D0C70 (sub_1804D0C70.c)
 * Callees:
 *     <none>
 */

HDC __fastcall sub_1804CCA70(HDC a1, unsigned __int16 *a2)
{
  const DEVMODEW *v2; // rax

  v2 = 0LL;
  if ( a2 )
  {
    if ( a2[5] )
      v2 = (const DEVMODEW *)((char *)a2 + a2[5]);
    return CreateDCW(
             (unsigned __int16 *)((char *)a2 + a2[2]),
             (unsigned __int16 *)((char *)a2 + a2[3]),
             (unsigned __int16 *)((char *)a2 + a2[4]),
             v2);
  }
  else if ( !a1 || GetDeviceCaps(a1, 2) == 5 )
  {
    return CreateDCW(L"DISPLAY", 0LL, 0LL, 0LL);
  }
  else
  {
    return a1;
  }
}
