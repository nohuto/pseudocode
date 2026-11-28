/*
 * XREFs of NtfsRemoveUsnReservation @ 0x1C0280198
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x1C027F500 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013098 (NtfsGetNextChildScb.c)
 */

_QWORD *__fastcall NtfsRemoveUsnReservation(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *result; // rax

  v3 = 0LL;
  while ( 1 )
  {
    result = NtfsGetNextChildScb(a2, v3, 1);
    v3 = (__int64)result;
    if ( !result )
      break;
    if ( *((_DWORD *)result + 60) == 128 )
    {
      if ( result[68] )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 720LL));
        *(_QWORD *)(*(_QWORD *)(a2 + 96) + 328LL) -= (__int64)(*(_QWORD *)(v3 + 544)
                                                             + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
        *(_QWORD *)(v3 + 544) = 0LL;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a2 + 96) + 720LL));
      }
    }
  }
  return result;
}
