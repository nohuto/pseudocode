/*
 * XREFs of sub_1C00019B0 @ 0x1C00019B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0001770 @ 0x1C0001770 (sub_1C0001770.c)
 *     sub_1C000190C @ 0x1C000190C (sub_1C000190C.c)
 *     sub_1C0003230 @ 0x1C0003230 (sub_1C0003230.c)
 *     sub_1C00035FC @ 0x1C00035FC (sub_1C00035FC.c)
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C0007FC0 @ 0x1C0007FC0 (sub_1C0007FC0.c)
 *     sub_1C000AEF0 @ 0x1C000AEF0 (sub_1C000AEF0.c)
 *     sub_1C000C6D0 @ 0x1C000C6D0 (sub_1C000C6D0.c)
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C001AB94 @ 0x1C001AB94 (sub_1C001AB94.c)
 *     sub_1C001E26C @ 0x1C001E26C (sub_1C001E26C.c)
 *     sub_1C003E2E8 @ 0x1C003E2E8 (sub_1C003E2E8.c)
 *     sub_1C003E890 @ 0x1C003E890 (sub_1C003E890.c)
 *     sub_1C0041C6C @ 0x1C0041C6C (sub_1C0041C6C.c)
 *     sub_1C0041DC0 @ 0x1C0041DC0 (sub_1C0041DC0.c)
 *     sub_1C00615F4 @ 0x1C00615F4 (sub_1C00615F4.c)
 *     sub_1C00666F8 @ 0x1C00666F8 (sub_1C00666F8.c)
 *     sub_1C006A61C @ 0x1C006A61C (sub_1C006A61C.c)
 */

__int64 __fastcall sub_1C00019B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // al
  KIRQL v9; // r14
  void *v10; // rdi
  int v12; // ecx
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rcx
  void *v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+38h] [rbp-40h]
  __int16 v19; // [rsp+3Ch] [rbp-3Ch]

  v17 = 0LL;
  v18 = 0;
  v19 = 0;
  if ( *(_BYTE *)(a3 + 48) == 1 )
  {
    v12 = *(_DWORD *)(a3 + 1416);
    if ( (v12 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1416) = v12 | 1;
      if ( (v12 & 1) == 0 )
      {
        v13 = *(_QWORD *)(a3 + 144);
        if ( v13 )
        {
          if ( *(_QWORD *)(v13 + 144) )
            sub_1C000C6D0();
        }
      }
    }
  }
  if ( (int)sub_1C0007FC0(*(_QWORD *)(a3 + 144), *(unsigned int *)(a3 + 32), &v17) < 0
    || !(unsigned __int8)sub_1C000AEF0(a3, &v17) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1400) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      sub_1C0003230(a3, a3 + 1080);
    v14 = sub_1C001AB94(a3);
    if ( v14 != 3 )
    {
      sub_1C00035FC();
      sub_1C0003840(a3);
      if ( *(_QWORD *)(a3 + 200) )
        sub_1C001E26C();
      if ( *(_DWORD *)(a3 + 1096) != 4
        && !v14
        && (*(_DWORD *)(a3 + 1148) != 3
         || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL)
         || (*(_DWORD *)(a3 + 1400) & 0x20000000) == 0) )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        sub_1C00615F4(a3, 4LL);
        v15 = *(_QWORD *)(a3 + 144);
        *(_DWORD *)(a3 + 1096) = 4;
        sub_1C0005C00(v15, 1LL);
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x200000uLL);
  }
  else
  {
    sub_1C003E2E8(a3);
  }
  if ( *(_DWORD *)(a3 + 904) == 3 )
  {
    v16 = *(void **)(a3 + 920);
    if ( v16 )
    {
      MmUnmapIoSpace(v16, (unsigned int)(16 * *(_DWORD *)(a3 + 1044)));
      *(_QWORD *)(a3 + 920) = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 1400) & 0x100LL) == 0 || (_WORD)v17 == 0xFFFF )
  {
    v4 = *(_QWORD *)(a3 + 208);
    if ( v4 )
    {
      if ( !*(_BYTE *)(v4 + 209) )
        sub_1C00666F8();
    }
  }
  v5 = *(_QWORD *)(a3 + 200);
  if ( v5 && *(_BYTE *)(v5 + 389) )
  {
    sub_1C006A61C(a3, 0LL, 0LL);
    *(_BYTE *)(*(_QWORD *)(a3 + 200) + 389LL) = 0;
  }
  if ( !(unsigned __int8)sub_1C003E890(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
    ((void (*)(void))sub_1C0041DC0)();
  if ( (unsigned __int8)sub_1C003E890(a3, 0LL) )
    ((void (*)(void))sub_1C0041C6C)();
  if ( (*(_DWORD *)(a3 + 1400) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    v7 = *(_QWORD *)(a3 + 1120);
    if ( v7 )
    {
      LOBYTE(v6) = 1;
      v8 = ExDeleteTimer(v7, v6, 0LL, 0LL);
      *(_QWORD *)(a3 + 1120) = 0LL;
      if ( v8 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1384));
    if ( (*(_DWORD *)(a3 + 1400) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFEFFFFFFFuLL);
      sub_1C0005C00(*(_QWORD *)(a3 + 144), 7LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1384), v9);
    if ( (*(_DWORD *)(a3 + 1400) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 280LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, File, 1u, 0x20u);
    sub_1C0041DC0(a3, 2LL);
    sub_1C0041C6C(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 160), 0LL, 0x20u);
    v10 = (void *)(*(_QWORD *)(a3 + 144) + 168LL);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(v10, Executive, 0, 0, 0LL);
    sub_1C0001770(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 168LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1096) == 1 )
    {
      sub_1C0005C00(*(_QWORD *)(a3 + 144), 1LL);
      *(_DWORD *)(a3 + 1096) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1400) & 0x1000000) == 0 )
    {
      sub_1C0005C00(*(_QWORD *)(a3 + 144), 4LL);
      if ( *(_DWORD *)(a3 + 1148) != 3 )
        sub_1C0005C00(*(_QWORD *)(a3 + 144), 0LL);
    }
  }
  sub_1C000190C(a3);
  return 0LL;
}
