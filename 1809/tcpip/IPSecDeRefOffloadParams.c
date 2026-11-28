/*
 * XREFs of IPSecDeRefOffloadParams @ 0x1C024B598
 * Callers:
 *     IPSecDeleteSaOffload @ 0x1C024B634 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024BB40 (IPSecPlumbHw.c)
 * Callees:
 *     ReferenceRemove @ 0x1C019F6A4 (ReferenceRemove.c)
 *     IPSecUnplumbSa @ 0x1C024C52C (IPSecUnplumbSa.c)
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
