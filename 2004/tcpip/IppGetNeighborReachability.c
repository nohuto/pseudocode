/*
 * XREFs of IppGetNeighborReachability @ 0x1C0080FA0
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C0080E00 (IppFindAlternateRoutesForPathAtDpc.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0029B88 (RtlAcquireReadLockAtDpcLevel.c)
 */

__int64 __fastcall IppGetNeighborReachability(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 8);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v3 + 296));
  if ( *(_DWORD *)(v1 + 88) == 1 )
    result = 2 - (unsigned int)(*(_BYTE *)(a1 + 68) != 0);
  else
    result = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 304));
  return result;
}
