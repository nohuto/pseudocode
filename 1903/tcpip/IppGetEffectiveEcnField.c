/*
 * XREFs of IppGetEffectiveEcnField @ 0x1C01810C0
 * Callers:
 *     Ipv4pUpdateProtocolHeader @ 0x1C01A5DB0 (Ipv4pUpdateProtocolHeader.c)
 *     Ipv6pUpdateProtocolHeader @ 0x1C01AD410 (Ipv6pUpdateProtocolHeader.c)
 * Callees:
 *     <none>
 */

char __fastcall IppGetEffectiveEcnField(char a1, char a2, char a3)
{
  char v3; // r9
  char v4; // al

  v3 = 0;
  if ( a1 )
  {
    if ( a1 == 3 || a2 )
    {
      return a2;
    }
    else
    {
      v4 = a1;
      if ( a3 )
        return 0;
      return v4;
    }
  }
  return v3;
}
