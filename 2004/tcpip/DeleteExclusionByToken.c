/*
 * XREFs of DeleteExclusionByToken @ 0x1C00F44A8
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C00F1308 (AcquirePortReservationWithFlags.c)
 *     InetReleasePortReservation @ 0x1C00F2D68 (InetReleasePortReservation.c)
 * Callees:
 *     DeleteExclusion @ 0x1C00F4338 (DeleteExclusion.c)
 */

char __fastcall DeleteExclusionByToken(_RTL_BITMAP *a1, int a2, __int64 a3, _QWORD *a4)
{
  PULONG *p_Buffer; // r10
  PULONG Buffer; // rdx

  *a4 = 0LL;
  p_Buffer = &a1[8].Buffer;
  Buffer = a1[8].Buffer;
  if ( !Buffer )
    return 0;
  while ( a2 != Buffer[3] )
  {
    p_Buffer = (PULONG *)Buffer;
    Buffer = *(PULONG *)Buffer;
    if ( !Buffer )
      return 0;
  }
  if ( a3 && a3 != *((_QWORD *)Buffer + 5) )
    return 0;
  *p_Buffer = *(PULONG *)Buffer;
  *a4 = *((_QWORD *)Buffer + 4);
  DeleteExclusion(a1, (unsigned __int16 *)Buffer);
  return 1;
}
