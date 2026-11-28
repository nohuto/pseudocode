/*
 * XREFs of IsSessionStateFastPathCompatible @ 0x1C0065194
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall IsSessionStateFastPathCompatible(_BYTE *a1, int a2, _BYTE *a3)
{
  char v4; // al

  if ( !a1 )
    return 1;
  if ( a2 == 1 )
  {
    if ( (a1[45] & 0x10) != 0 )
    {
      if ( *((_WORD *)a1 + 21) != 0xFFFF )
      {
        v4 = a1[42];
LABEL_12:
        *a3 = v4;
        return 1;
      }
      return 1;
    }
  }
  else if ( a2 == 3 && (a1[45] & 0x20) != 0 )
  {
    if ( *((_WORD *)a1 + 20) != 0xFFFF )
    {
      v4 = a1[40];
      goto LABEL_12;
    }
    return 1;
  }
  return 0;
}
