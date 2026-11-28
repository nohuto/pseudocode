/*
 * XREFs of IsSessionStateFastPathCompatible @ 0x1C007432C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall IsSessionStateFastPathCompatible(__int64 a1, int a2, _BYTE *a3)
{
  __int16 v4; // ax

  if ( !a1 )
    return 1;
  if ( a2 == 1 )
  {
    if ( (*(_BYTE *)(a1 + 45) & 0x10) != 0 )
    {
      v4 = *(_WORD *)(a1 + 42);
      goto LABEL_6;
    }
  }
  else if ( a2 == 3 && (*(_BYTE *)(a1 + 45) & 0x20) != 0 )
  {
    v4 = *(_WORD *)(a1 + 40);
LABEL_6:
    if ( v4 != -1 )
      *a3 = v4;
    return 1;
  }
  return 0;
}
