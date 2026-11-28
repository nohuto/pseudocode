/*
 * XREFs of sub_1C001B1B8 @ 0x1C001B1B8
 * Callers:
 *     sub_1C000E140 @ 0x1C000E140 (sub_1C000E140.c)
 *     sub_1C0018354 @ 0x1C0018354 (sub_1C0018354.c)
 *     sub_1C0023310 @ 0x1C0023310 (sub_1C0023310.c)
 * Callees:
 *     sub_1C0002CFC @ 0x1C0002CFC (sub_1C0002CFC.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C00184CC @ 0x1C00184CC (sub_1C00184CC.c)
 *     sub_1C001B3CC @ 0x1C001B3CC (sub_1C001B3CC.c)
 *     sub_1C001B82C @ 0x1C001B82C (sub_1C001B82C.c)
 */

void __fastcall sub_1C001B1B8(__int64 a1, char a2, int a3)
{
  char v6; // di
  KIRQL v7; // al
  __int64 v8; // rdx
  int v9; // edx
  KIRQL v10; // al
  _IRP *v11; // rdi
  KIRQL v12; // bp
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // rcx
  char v16; // [rsp+60h] [rbp+8h] BYREF

  v16 = 0;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x2000uLL);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1144), 2, 2) == 2 )
  {
    sub_1C0002CFC(a1, 0LL, (bool *)&v16, 0LL);
    v6 = 0;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1384));
    v8 = *(_QWORD *)(a1 + 1136);
    if ( !v8 || !_InterlockedExchange64((volatile __int64 *)(v8 + 104), 0LL) )
      v6 = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1384), v7);
    if ( !v6 && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1144), 4, 2) == 2 )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        sub_1C001B82C(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          v9,
          6,
          28,
          (__int64)&unk_1C0029B28,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 292LL),
          a1,
          v16);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1384));
      v11 = *(_IRP **)(a1 + 1136);
      *(_QWORD *)(a1 + 1136) = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 1144), 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1384), v10);
      if ( *(int *)(a1 + 1096) <= 1 )
        sub_1C001B3CC(a1);
      if ( v16 && (a2 || byte_1C0034700) )
        PoSetSystemWake(v11);
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1384));
      if ( (*(_DWORD *)(a1 + 1400) & 0x10000000) == 0 )
      {
        sub_1C000BBD0(*(_QWORD *)(a1 + 144), 7, v13, v14);
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x10000000uLL);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1384), v12);
      v15 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v15 + 144) )
        sub_1C00184CC(v15);
      *((_DWORD *)v11 + 12) = a3;
      IofCompleteRequest(v11, 0);
    }
  }
}
