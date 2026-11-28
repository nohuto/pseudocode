/*
 * XREFs of sub_1C00130F0 @ 0x1C00130F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005870 @ 0x1C0005870 (sub_1C0005870.c)
 */

__int64 __fastcall sub_1C00130F0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebp
  KIRQL v6; // bl
  int v8; // [rsp+30h] [rbp-18h]

  v5 = 0;
  v8 = *(_DWORD *)(a2 + 48);
  sub_1C0005870(*(_QWORD *)(a3 + 1368), 4u, 3u, 0x23u, (__int64)&unk_1C0015298, a2, v8);
  if ( !_InterlockedExchange64((volatile __int64 *)(a3 + 376), 0LL)
    && !_InterlockedExchange((volatile __int32 *)(a3 + 396), 1) )
  {
    v5 = -1073741802;
  }
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  *(_QWORD *)(a3 + 384) = a2;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 344));
  KeResetEvent((PRKEVENT)(a3 + 416));
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 344), v6);
  return v5;
}
