/*
 * XREFs of sub_1C000B2B8 @ 0x1C000B2B8
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C000B220 @ 0x1C000B220 (sub_1C000B220.c)
 *     sub_1C00131D0 @ 0x1C00131D0 (sub_1C00131D0.c)
 *     sub_1C0029574 @ 0x1C0029574 (sub_1C0029574.c)
 * Callees:
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0011A5C @ 0x1C0011A5C (sub_1C0011A5C.c)
 */

__int64 __fastcall sub_1C000B2B8(__int64 a1)
{
  char v1; // di
  KSPIN_LOCK *v3; // rsi
  KIRQL v4; // al
  _DWORD *v5; // r10
  __int64 v6; // r8
  int v8; // edx
  int v9; // edi

  v1 = 1;
  if ( *(_BYTE *)(a1 + 1376) == 1 )
    return 3221225473LL;
  v3 = (KSPIN_LOCK *)(a1 + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  v5 = *(_DWORD **)(a1 + 128);
  v6 = 0LL;
  if ( *v5 )
  {
    while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v5[2 * v6 + 2] + 64LL) + 304LL) & 0x17) != 0 )
    {
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= *v5 )
        goto LABEL_7;
    }
    v1 = 0;
  }
LABEL_7:
  KeReleaseSpinLock(v3, v4);
  if ( !v1 )
    return 0LL;
  v9 = sub_1C0011A5C(a1, sub_1C0021630);
  if ( v9 < 0 )
  {
    LOBYTE(v8) = 2;
    sub_1C0005520(*(_QWORD *)(a1 + 1368), v8, 7, 64, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32));
  }
  return (unsigned int)v9;
}
