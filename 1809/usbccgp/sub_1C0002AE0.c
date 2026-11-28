/*
 * XREFs of sub_1C0002AE0 @ 0x1C0002AE0
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0005360 @ 0x1C0005360 (sub_1C0005360.c)
 *     sub_1C0005470 @ 0x1C0005470 (sub_1C0005470.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0005BE0 @ 0x1C0005BE0 (sub_1C0005BE0.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 *     sub_1C0021770 @ 0x1C0021770 (sub_1C0021770.c)
 */

__int64 __fastcall sub_1C0002AE0(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 v5; // rsi
  int v6; // ecx
  unsigned __int32 v7; // edi
  KIRQL v9; // al
  unsigned int v10; // ecx
  char v11; // bp
  __int64 v12; // rdx
  int v13; // edx
  int v14; // r8d
  int v15; // edx
  int v16; // edi
  __int64 v17; // rax
  __int64 v18; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+38h] [rbp-30h]
  char v21; // [rsp+40h] [rbp-28h]
  char v22; // [rsp+48h] [rbp-20h]
  void *v23; // [rsp+50h] [rbp-18h]
  int v24; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *(_QWORD *)(a2 + 184);
  v5 = a2;
  v6 = *(_DWORD *)(v3 + 16);
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      sub_1C0005470(*(_QWORD *)(a1 + 1368), a2, a3, 46);
    }
    else
    {
      LOBYTE(a2) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), a2, 8, 47, (__int64)&unk_1C0015298);
    }
    PoStartNextPowerIrp((PIRP)v5);
    ++*(_BYTE *)(v5 + 67);
    *(_QWORD *)(v5 + 184) += 72LL;
    v7 = PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), (PIRP)v5);
    sub_1C00031C0(a1, v5);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), (PVOID)v5, 0x20u);
    return v7;
  }
  else
  {
    v20 = *(_DWORD *)(v3 + 24);
    v19 = a2;
    v18 = *(_QWORD *)(a1 + 32);
    sub_1C0005470(*(_QWORD *)(a1 + 1368), a2, a3, 45);
    if ( *(_DWORD *)(v3 + 24) != 1 )
    {
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
      v10 = *(_DWORD *)(a1 + 1228);
      if ( (v10 & 4) != 0 )
      {
        v10 = v10 & 0xFFFFFFFA | 1;
        *(_DWORD *)(a1 + 1228) = v10;
      }
      if ( (v10 & 1) != 0 )
      {
        v11 = 0;
      }
      else
      {
        v11 = 1;
        *(_DWORD *)(a1 + 1228) = v10 | 1;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v9);
      if ( v11 && *(_BYTE *)(a1 + 1376) != 1 )
      {
        sub_1C0020BA0((PVOID)(a1 + 904));
        v24 = *(_DWORD *)(a1 + 896);
        v23 = retaddr;
        v22 = 84;
        v21 = 80;
        LOBYTE(v20) = 81;
        LOBYTE(v19) = 80;
        v18 = *(_QWORD *)(a1 + 32);
        sub_1C0005360(*(_QWORD *)(a1 + 1368), v13, v14, 58);
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
        v16 = *(_DWORD *)(a1 + 856);
        if ( ((v16 - 1) & 0xFFFFFFFD) == 0 )
        {
          *(_DWORD *)(a1 + 856) = 2;
          LOBYTE(v15) = 4;
          sub_1C0005690(*(_QWORD *)(a1 + 1368), v15, 7, 59, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v16, 2);
          if ( v16 == 1 )
            sub_1C0021770(a1);
        }
        KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
      }
      LOBYTE(v12) = 1;
      sub_1C0004300(a1, v12);
    }
    v17 = *(_QWORD *)(v5 + 184);
    *(_OWORD *)(v17 - 72) = *(_OWORD *)v17;
    *(_OWORD *)(v17 - 56) = *(_OWORD *)(v17 + 16);
    *(_OWORD *)(v17 - 40) = *(_OWORD *)(v17 + 32);
    *(_QWORD *)(v17 - 24) = *(_QWORD *)(v17 + 48);
    *(_BYTE *)(v17 - 69) = 0;
    sub_1C0005BE0(
      *(_QWORD *)(a1 + 1368),
      *(_QWORD *)(a1 + 32),
      v5,
      &sub_1C0002E00,
      a1,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24);
    *(_BYTE *)(*(_QWORD *)(v5 + 184) + 3LL) |= 1u;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), (PIRP)v5);
    return 259LL;
  }
}
