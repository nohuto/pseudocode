/*
 * XREFs of sub_18049AB84 @ 0x18049AB84
 * Callers:
 *     sub_1804999D0 @ 0x1804999D0 (sub_1804999D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18049AB84(PUCHAR pbBuffer, __int64 a2)
{
  unsigned int v4; // r8d
  NTSTATUS v5; // eax
  unsigned __int64 v6; // r9

  if ( a2 )
  {
    v5 = BCryptGenRandom(0LL, pbBuffer, 2 * a2 - 2, 2u);
    v4 = v5 | 0x10000000;
    if ( v5 >= 0 )
    {
      v6 = 0LL;
      if ( a2 != 1 )
      {
        do
        {
          *(_WORD *)&pbBuffer[2 * v6] = a0123456789abcd_0[*(unsigned __int16 *)&pbBuffer[2 * v6] % 0x24u];
          ++v6;
        }
        while ( v6 < a2 - 1 );
      }
      *(_WORD *)&pbBuffer[2 * a2 - 2] = 0;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
