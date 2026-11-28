/*
 * XREFs of sub_1C001B730 @ 0x1C001B730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0007E00 @ 0x1C0007E00 (sub_1C0007E00.c)
 */

__int64 __fastcall sub_1C001B730(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbx
  KIRQL v5; // al
  __int64 v6; // r9
  _QWORD *v7; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v4 = *(_QWORD *)(v2 + 96);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 344));
  v6 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v6 + 8) != a2 + 168 || (v7 = *(_QWORD **)(a2 + 176), *v7 != a2 + 168) )
    __fastfail(3u);
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)(a2 + 120) = 0LL;
  --*(_DWORD *)(v4 + 368);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 344), v5);
  *(_DWORD *)(a2 + 48) = -1073741536;
  IofCompleteRequest((PIRP)a2, 0);
  return sub_1C0007E00(v4 + 32, 8, a2);
}
