/*
 * XREFs of sub_1C0019320 @ 0x1C0019320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000C3A0 @ 0x1C000C3A0 (sub_1C000C3A0.c)
 */

void __fastcall sub_1C0019320(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rsi
  __int64 v5; // rbx
  KIRQL v6; // al
  __int64 v7; // r9
  _QWORD *v8; // rdx
  int v9; // edx

  v2 = *(_QWORD *)(a1 + 64);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v4 = *(_QWORD **)(v2 + 96);
  v5 = v4[14] + 352LL * *(unsigned int *)(v2 + 44);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 208));
  v7 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v7 + 8) != a2 + 168 || (v8 = *(_QWORD **)(a2 + 176), *v8 != a2 + 168) )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 12));
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 208), v6);
  *(_DWORD *)(a2 + 48) = -1073741536;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(v9) = 5;
    sub_1C000C3A0(v4[79], v9, 5, 14, (__int64)&unk_1C001F448, v4[4], a2, 32);
  }
  IofCompleteRequest((PIRP)a2, 0);
}
