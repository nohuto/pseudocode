/*
 * XREFs of sub_1C0002630 @ 0x1C0002630
 * Callers:
 *     sub_1C000F714 @ 0x1C000F714 (sub_1C000F714.c)
 *     sub_1C0020740 @ 0x1C0020740 (sub_1C0020740.c)
 * Callees:
 *     sub_1C00036A0 @ 0x1C00036A0 (sub_1C00036A0.c)
 *     sub_1C0004300 @ 0x1C0004300 (sub_1C0004300.c)
 *     sub_1C0005360 @ 0x1C0005360 (sub_1C0005360.c)
 *     sub_1C0005520 @ 0x1C0005520 (sub_1C0005520.c)
 *     sub_1C0005690 @ 0x1C0005690 (sub_1C0005690.c)
 *     sub_1C0020040 @ 0x1C0020040 (sub_1C0020040.c)
 *     sub_1C0020920 @ 0x1C0020920 (sub_1C0020920.c)
 *     sub_1C0020BA0 @ 0x1C0020BA0 (sub_1C0020BA0.c)
 *     sub_1C0021770 @ 0x1C0021770 (sub_1C0021770.c)
 */

__int64 __fastcall sub_1C0002630(__int64 a1, char a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // edi
  struct _KMUTANT *v10; // rbp
  int v11; // edx
  int v12; // r8d
  int v13; // edx
  int v14; // esi
  char v15; // bp
  int v16; // edx
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // eax
  KIRQL v20; // r8
  int v21; // eax
  _QWORD *v22; // rax
  _QWORD *v23; // rcx
  int v24; // edx
  int v25; // r8d
  int v26; // edx
  int v27; // ecx

  v5 = 0;
  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v10 = (struct _KMUTANT *)(a1 + 904);
    sub_1C0020BA0((PVOID)(a1 + 904));
    sub_1C0005360(*(_QWORD *)(a1 + 1368), v11, v12, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v14 = *(_DWORD *)(a1 + 856);
    if ( ((v14 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      LOBYTE(v13) = 4;
      sub_1C0005690(*(_QWORD *)(a1 + 1368), v13, 7, 59, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v14, 2);
      if ( v14 == 1 )
        sub_1C0021770(a1);
    }
    KeReleaseMutex(v10, 0);
  }
  v15 = 1;
  sub_1C0004300(a1, 1LL);
  v17 = *(_QWORD *)(a1 + 1368);
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    LOBYTE(v16) = 4;
    sub_1C0005520(v17, v16, 3, 62, (__int64)&unk_1C00152A8, *(_QWORD *)(a1 + 32));
LABEL_24:
    if ( *(_BYTE *)(a1 + 1376) != 1 )
    {
      sub_1C0020BA0((PVOID)(a1 + 904));
      sub_1C0005360(*(_QWORD *)(a1 + 1368), v24, v25, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
      {
        v27 = *(_DWORD *)(a1 + 856);
        if ( (unsigned int)(v27 - 2) <= 1 )
        {
          *(_DWORD *)(a1 + 856) = 1;
          LOBYTE(v26) = 4;
          sub_1C0005690(*(_QWORD *)(a1 + 1368), v26, 7, 57, (__int64)&unk_1C0015288, *(_QWORD *)(a1 + 32), v27, 1);
          sub_1C0020920(a1, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
    }
    return v5;
  }
  LOBYTE(v16) = 4;
  sub_1C0005520(v17, v16, 3, 61, (__int64)&unk_1C00152A8, *(_QWORD *)(a1 + 32));
  v18 = sub_1C00036A0((POWER_STATE)1, 0LL, 0LL);
  if ( v18 != 259 && v18 != -2147483631 )
  {
    v5 = v18;
    goto LABEL_24;
  }
  if ( a2 )
  {
    sub_1C0020040((PVOID)(a1 + 312));
    v19 = -1073741668;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v19 = 0;
    v5 = v19;
    goto LABEL_24;
  }
  v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  if ( *(_BYTE *)(a1 + 352) )
  {
    *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    a3[45] = a5;
    v22 = a3 + 43;
    a3[42] = a4;
    v23 = *(_QWORD **)(a1 + 368);
    if ( *v23 != a1 + 360 )
      __fastfail(3u);
    *v22 = a1 + 360;
    v5 = 259;
    a3[44] = v23;
    v15 = 0;
    *v23 = v22;
    *(_QWORD *)(a1 + 368) = v22;
  }
  else
  {
    v21 = -1073741668;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v21 = 0;
    v5 = v21;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v20);
  if ( v15 )
    goto LABEL_24;
  return v5;
}
