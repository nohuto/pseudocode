/*
 * XREFs of IppIsFragNeededForNbl @ 0x1C00C3B3C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall IppIsFragNeededForNbl(__int64 a1, unsigned int a2)
{
  __int64 *i; // rax

  for ( i = *(__int64 **)(a1 + 8); i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 6) > a2 )
    {
      LOBYTE(i) = 1;
      return (char)i;
    }
  }
  return (char)i;
}
