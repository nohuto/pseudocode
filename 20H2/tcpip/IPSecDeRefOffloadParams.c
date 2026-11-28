/*
 * XREFs of IPSecDeRefOffloadParams @ 0x1C024F5DC
 * Callers:
 *     IPSecDeleteSaOffload @ 0x1C024F684 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024FC20 (IPSecPlumbHw.c)
 * Callees:
 *     ReferenceRemove @ 0x1C01873A0 (ReferenceRemove.c)
 *     IPSecUnplumbSa @ 0x1C0250650 (IPSecUnplumbSa.c)
 */

char __fastcall IPSecDeRefOffloadParams(__int64 a1, volatile signed __int32 **a2)
{
  int v2; // eax
  __int64 v3; // r8
  char v4; // cl

  v2 = ReferenceRemove(a1, *a2);
  v4 = 0;
  if ( !v2 )
  {
    IPSecUnplumbSa(v3);
    return 1;
  }
  return v4;
}
