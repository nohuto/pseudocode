/*
 * XREFs of sub_1C0005350 @ 0x1C0005350
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005FC0 @ 0x1C0005FC0 (sub_1C0005FC0.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

void __fastcall sub_1C0005350(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // r14
  __int64 v5; // rbp
  __int64 v6; // rbx
  KIRQL v7; // al
  __int64 v8; // r9
  _QWORD *v9; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 10, (__int64)&unk_1C001E8B8);
  v4 = *(_QWORD *)(v2 + 96);
  v5 = *(_QWORD *)(v4 + 112) + 352LL * *(unsigned int *)(v2 + 44);
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 24LL);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 72));
  v8 = *(_QWORD *)(a2 + 168);
  if ( *(_QWORD *)(v8 + 8) != a2 + 168 || (v9 = *(_QWORD **)(a2 + 176), *v9 != a2 + 168) )
    __fastfail(3u);
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 12));
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 72), v7);
  *(_DWORD *)(a2 + 48) = -1073741536;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0005FC0(
      *(_QWORD *)(v4 + 632),
      5,
      5,
      11,
      (__int64)&unk_1C001E8B8,
      *(_QWORD *)(*(_QWORD *)(v2 + 96) + 32LL),
      *(_DWORD *)(v2 + 40),
      *(_QWORD *)(v2 + 80),
      a2,
      32);
  IofCompleteRequest((PIRP)a2, 0);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 5, 12, (__int64)&unk_1C001E8B8);
  }
}
