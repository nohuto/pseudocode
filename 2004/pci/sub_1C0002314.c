/*
 * XREFs of sub_1C0002314 @ 0x1C0002314
 * Callers:
 *     sub_1C0002294 @ 0x1C0002294 (sub_1C0002294.c)
 *     HandleInformation @ 0x1C000DF10 (HandleInformation.c)
 *     sub_1C00181A8 @ 0x1C00181A8 (sub_1C00181A8.c)
 *     sub_1C0018298 @ 0x1C0018298 (sub_1C0018298.c)
 *     sub_1C00184CC @ 0x1C00184CC (sub_1C00184CC.c)
 *     sub_1C001965C @ 0x1C001965C (sub_1C001965C.c)
 * Callees:
 *     sub_1C00024AC @ 0x1C00024AC (sub_1C00024AC.c)
 *     sub_1C0002550 @ 0x1C0002550 (sub_1C0002550.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     sub_1C000BF48 @ 0x1C000BF48 (sub_1C000BF48.c)
 *     sub_1C0018EF8 @ 0x1C0018EF8 (sub_1C0018EF8.c)
 */

void __fastcall sub_1C0002314(__int64 a1, int a2, int a3)
{
  __int64 v3; // rdi
  char v5; // bp
  const wchar_t *v6; // r14
  int v7; // r15d
  KSPIN_LOCK *v8; // r12
  KIRQL v9; // al
  __int64 v10; // r8
  KIRQL v11; // r13
  __int64 v12; // rdx
  int v13; // edi
  int v14; // r9d
  int v15; // esi
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // r9d
  int v21; // r9d
  KIRQL v22; // [rsp+78h] [rbp+10h]

  v3 = a2;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    sub_1C0002550(*(_QWORD *)(a1 + 872), a2, a3, 33);
  if ( *(_DWORD *)(a1 + 288) == 3
    && ((*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) & 4) != 0 || (dword_1C0034400 & 0x80u) != 0)
    && *(_QWORD *)(a1 + 144) )
  {
    v5 = 1;
    v6 = L"\x1B";
    v7 = 27;
  }
  else
  {
    v5 = 0;
    v6 = (const wchar_t *)&unk_1C002C2D0;
    v7 = 25;
  }
  v8 = (KSPIN_LOCK *)(a1 + 568);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 568));
  v10 = *(unsigned int *)(a1 + 632);
  v11 = v9;
  v22 = v9;
  v12 = v3 + 9 * v10;
  v13 = *(_DWORD *)&v6[2 * v12];
  if ( !v5 )
  {
    if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
      goto LABEL_11;
    v14 = 35;
    goto LABEL_10;
  }
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
  {
    v14 = 34;
LABEL_10:
    sub_1C00024AC(*(_QWORD *)(a1 + 872), v12, v10, v14);
  }
LABEL_11:
  if ( v13 == v7 )
  {
    if ( v5 )
    {
      if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
        goto LABEL_18;
      v21 = 36;
    }
    else
    {
      if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
        goto LABEL_18;
      v21 = 37;
    }
    sub_1C0002550(*(_QWORD *)(a1 + 872), v12, v10, v21);
    goto LABEL_18;
  }
  while ( 2 )
  {
    *(_DWORD *)(a1 + 632) = v13;
    v15 = *(_DWORD *)&v6[18 * v13 + 14];
    v13 = *(_DWORD *)&v6[18 * v13 + 16];
    if ( !v15 )
      goto LABEL_17;
    while ( 1 )
    {
      v16 = v15 & -v15;
      if ( v16 != 2 )
        break;
      _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x4000uLL);
      v17 = -3;
LABEL_15:
      v15 &= v17;
      if ( !v15 )
        goto LABEL_16;
    }
    switch ( v16 )
    {
      case 4:
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFBFFFuLL);
        v17 = -5;
        goto LABEL_15;
      case 8:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x8000000uLL);
        v19 = *(_QWORD *)(a1 + 104);
        if ( !v19 )
          goto LABEL_42;
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          LOBYTE(v12) = 4;
          sub_1C000BF48(*(_QWORD *)(v19 + 872), v12, 5, 38, (__int64)&unk_1C0029AE0, a1);
          v19 = *(_QWORD *)(a1 + 104);
        }
        if ( (unsigned __int8)sub_1C000BBD0(v19, 7LL) )
        {
LABEL_42:
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFF7FFFFFFuLL);
          ExInterlockedInsertTailList(
            (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1120LL),
            (PLIST_ENTRY)(a1 + 464),
            (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
          KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1288LL), 0, 0);
        }
        v17 = -9;
        goto LABEL_15;
      case 16:
        _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x4000000uLL);
        v18 = *(_QWORD *)(a1 + 104);
        if ( !v18 )
          goto LABEL_36;
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        {
          LOBYTE(v12) = 4;
          sub_1C000BF48(*(_QWORD *)(v18 + 872), v12, 5, 39, (__int64)&unk_1C0029AE0, a1);
          v18 = *(_QWORD *)(a1 + 104);
        }
        if ( (unsigned __int8)sub_1C000BBD0(v18, 7LL) )
        {
LABEL_36:
          _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFBFFFFFFuLL);
          ExInterlockedInsertTailList(
            (PLIST_ENTRY)(*(_QWORD *)(a1 + 136) + 1152LL),
            (PLIST_ENTRY)(a1 + 496),
            (PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1256LL));
          KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 136) + 1336LL), 0, 0);
        }
        v17 = -17;
        goto LABEL_15;
      case 32:
        sub_1C0018EF8(a1, 5LL);
        v17 = -33;
        goto LABEL_15;
      case 64:
        if ( (*(_DWORD *)(a1 + 728) & 0x8000LL) != 0 )
          KeSetEvent((PRKEVENT)(a1 + 600), 0, 0);
        v17 = -65;
        goto LABEL_15;
    }
LABEL_16:
    v11 = v22;
    v8 = (KSPIN_LOCK *)(a1 + 568);
LABEL_17:
    if ( v13 != v7 )
    {
      if ( v5 )
      {
        if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
          continue;
        v20 = 40;
      }
      else
      {
        if ( off_1C0034000 == (_UNKNOWN *)&off_1C0034000 )
          continue;
        v20 = 41;
      }
      sub_1C00024AC(*(_QWORD *)(a1 + 872), v12, v10, v20);
      continue;
    }
    break;
  }
LABEL_18:
  KeReleaseSpinLock(v8, v11);
}
