/*
 * XREFs of UdpQueryAncillaryData @ 0x1C00938E4
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C0055FE0 (UdpCreateMessageIndication.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 */

void __fastcall UdpQueryAncillaryData(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebx

  v4 = *a4;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a1);
  if ( (*(_DWORD *)(a1 + 20) & 0x100000) != 0 && v4 >= 0x18 )
  {
    *(_DWORD *)(a3 + 8) = 0xFFFF;
    v4 -= 24;
    *(_DWORD *)(a3 + 12) = 12298;
    *(_QWORD *)a3 = 24LL;
    *(_QWORD *)(a3 + 16) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 352LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  *a4 -= v4;
}
