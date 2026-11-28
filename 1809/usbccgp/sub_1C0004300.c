/*
 * XREFs of sub_1C0004300 @ 0x1C0004300
 * Callers:
 *     sub_1C0002630 @ 0x1C0002630 (sub_1C0002630.c)
 *     sub_1C0002AE0 @ 0x1C0002AE0 (sub_1C0002AE0.c)
 *     WorkerRoutine @ 0x1C0003810 (WorkerRoutine.c)
 *     sub_1C0003BD0 @ 0x1C0003BD0 (sub_1C0003BD0.c)
 *     sub_1C0006C50 @ 0x1C0006C50 (sub_1C0006C50.c)
 *     sub_1C000FE40 @ 0x1C000FE40 (sub_1C000FE40.c)
 *     sub_1C0020210 @ 0x1C0020210 (sub_1C0020210.c)
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C0005360 @ 0x1C0005360 (sub_1C0005360.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C000727C @ 0x1C000727C (sub_1C000727C.c)
 *     sub_1C001120C @ 0x1C001120C (sub_1C001120C.c)
 *     sub_1C0014234 @ 0x1C0014234 (sub_1C0014234.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 *     sub_1C0020920 @ 0x1C0020920 (sub_1C0020920.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 *     sub_1C0021770 @ 0x1C0021770 (sub_1C0021770.c)
 */

void __fastcall sub_1C0004300(__int64 a1, char a2)
{
  int v4; // edx
  int v5; // r8d
  int v6; // edx
  int v7; // esi
  KIRQL v8; // si
  int v9; // eax
  int v10; // edx
  int v11; // r8d
  int v12; // edx
  int v13; // ecx
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-50h]

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    sub_1C0020BA0((PVOID)(a1 + 904));
    v16 = *(_QWORD *)(a1 + 32);
    sub_1C0005360(*(_QWORD *)(a1 + 1368), v4, v5, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v7 = *(_DWORD *)(a1 + 856);
    if ( ((v7 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      LOBYTE(v6) = 4;
      sub_1C0005690(*(_QWORD *)(a1 + 1368), v6, 7, 59, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v7, 2);
      if ( v7 == 1 )
        sub_1C0021770(a1);
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
  while ( 1 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
    if ( *(_DWORD *)(a1 + 12) == 7 )
      goto LABEL_22;
    v9 = *(_DWORD *)(a1 + 688);
    switch ( v9 )
    {
      case 0:
        goto LABEL_8;
      case 1:
LABEL_29:
        sub_1C0014234(a1, 2LL, 0LL);
        goto LABEL_22;
      case 2:
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v8);
        goto LABEL_28;
    }
    if ( v9 == 3 )
      break;
    v14 = v9 - 4;
    if ( v9 == 4 )
      goto LABEL_29;
    if ( v9 != 5 )
    {
      LODWORD(v16) = *(_DWORD *)(a1 + 688);
      LOBYTE(v14) = 2;
      sub_1C00066F0(*(_QWORD *)(a1 + 1368), v14, 8, 49, (__int64)&unk_1C0015288, v16);
LABEL_22:
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v8);
      if ( *(_QWORD *)(a1 + 656) )
      {
        LOBYTE(v15) = 4;
        sub_1C0005520(*(_QWORD *)(a1 + 1368), v15, 7, 50, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 656));
        if ( !IoCancelIrp(*(PIRP *)(a1 + 656)) )
        {
          LOBYTE(v15) = 4;
          sub_1C001120C(*(_QWORD *)(a1 + 1368), v15, 7, 51, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 656), 0);
        }
      }
      if ( a2 && !*(_BYTE *)(a1 + 1376) )
        sub_1C0020040((PVOID)(a1 + 960));
LABEL_28:
      LOBYTE(v15) = 1;
      sub_1C000727C(a1, v15, 1346586964LL);
      return;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v8);
    if ( !*(_BYTE *)(a1 + 1376) )
      sub_1C0020040((PVOID)(a1 + 872));
  }
LABEL_8:
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v8);
  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    sub_1C0020BA0((PVOID)(a1 + 904));
    sub_1C0005360(*(_QWORD *)(a1 + 1368), v10, v11, 56);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
    {
      v13 = *(_DWORD *)(a1 + 856);
      if ( (unsigned int)(v13 - 2) <= 1 )
      {
        *(_DWORD *)(a1 + 856) = 1;
        LOBYTE(v12) = 4;
        sub_1C0005690(*(_QWORD *)(a1 + 1368), v12, 7, 57, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v13, 1);
        sub_1C0020920(a1, 0LL);
      }
    }
    KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
  }
}
