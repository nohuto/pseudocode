/*
 * XREFs of sub_1C001A410 @ 0x1C001A410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1C001A410(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rsi
  KIRQL v5; // al
  __int64 v6; // r9
  _QWORD *v7; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(v2 + 96);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 448));
  v6 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v6 + 8) != a2 + 168 || (v7 = *(_QWORD **)(a2 + 176), *v7 != a2 + 168) )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  _InterlockedExchange64((volatile __int64 *)(v2 + 144), 0LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 448), v5);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  *(_DWORD *)(a2 + 48) = -1073741536;
  IofCompleteRequest((PIRP)a2, 0);
}
