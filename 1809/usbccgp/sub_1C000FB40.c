/*
 * XREFs of sub_1C000FB40 @ 0x1C000FB40
 * Callers:
 *     sub_1C000F7F8 @ 0x1C000F7F8 (sub_1C000F7F8.c)
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C000F9CC @ 0x1C000F9CC (sub_1C000F9CC.c)
 *     sub_1C0023FC0 @ 0x1C0023FC0 (sub_1C0023FC0.c)
 */

__int64 __fastcall sub_1C000FB40(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v4; // rbx
  unsigned int v7; // r14d
  __int64 v8; // r12
  __int64 v9; // rbx
  KSPIN_LOCK *v10; // rcx
  KIRQL v11; // al
  int v12; // edx
  __int64 *v13; // rax
  __int64 **v14; // rcx
  char v15; // si
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int i; // edx
  __int64 v20; // rcx
  char v21; // al
  KIRQL v22; // al
  KIRQL v23; // r8
  unsigned int j; // edx
  __int64 v25; // rax
  __int64 ***v26; // rax
  __int64 **v27; // rcx
  _QWORD *v28; // rcx
  __int64 *v29; // rbx
  __int64 *v30; // rax
  _IRP *v31; // rbx
  __int64 *v33; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v34; // [rsp+38h] [rbp-8h]
  KIRQL NewIrql; // [rsp+90h] [rbp+50h]
  int v36; // [rsp+98h] [rbp+58h] BYREF

  v36 = 0;
  v4 = 632LL;
  v7 = -1073741823;
  if ( a3 != 2228255 )
    v4 = 608LL;
  v8 = 624LL;
  v9 = a1 + v4;
  v10 = (KSPIN_LOCK *)(a1 + 584);
  if ( a3 != 2228255 )
    v8 = 604LL;
  v11 = KeAcquireSpinLockRaiseToDpc(v10);
  NewIrql = v11;
  if ( *(_BYTE *)(v8 + a1) )
  {
    LOBYTE(v12) = 2;
    sub_1C00055E0(*(_QWORD *)(a1 + 1368), v12, 8, 56, (__int64)&unk_1C00152A8);
    v7 = 259;
    *(_BYTE *)(a2[23] + 3LL) |= 1u;
    v13 = a2 + 21;
    v14 = *(__int64 ***)(v9 + 8);
    if ( *v14 != (__int64 *)v9 )
LABEL_32:
      __fastfail(3u);
    *v13 = v9;
    v15 = 0;
    a2[22] = v14;
    *v14 = v13;
    *(_QWORD *)(v9 + 8) = v13;
    v11 = NewIrql;
  }
  else
  {
    *(_BYTE *)(v8 + a1) = 1;
    v15 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
  if ( v15 )
  {
    v17 = a2[23];
    *(_OWORD *)(v17 - 72) = *(_OWORD *)v17;
    *(_OWORD *)(v17 - 56) = *(_OWORD *)(v17 + 16);
    *(_OWORD *)(v17 - 40) = *(_OWORD *)(v17 + 32);
    *(_QWORD *)(v17 - 24) = *(_QWORD *)(v17 + 48);
    *(_BYTE *)(v17 - 69) = 0;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      if ( a3 == 2228231 )
      {
        v18 = a2[23];
        *(_DWORD *)(v18 - 48) = 2232243;
        *(_QWORD *)(v18 - 64) = &v36;
      }
      for ( i = 0;
            i < *(_DWORD *)(a1 + 116);
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v20 + 8) + 64LL) + 413LL) = 1 )
      {
        v20 = i++;
      }
      v21 = 0;
    }
    else
    {
      v21 = 1;
    }
    LOBYTE(v16) = v21;
    v7 = sub_1C0023FC0(a1, a2, v16);
    sub_1C000F9CC(a1, *(_BYTE *)(a1 + 1362));
    v34 = &v33;
    v33 = (__int64 *)&v33;
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    *(_BYTE *)(v8 + a1) = 0;
    v23 = v22;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      for ( j = 0; j < *(_DWORD *)(a1 + 116); ++j )
      {
        v25 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * j + 8) + 64LL);
        if ( *(_BYTE *)(v25 + 414) == 1 )
          *(_WORD *)(v25 + 413) = 0;
      }
    }
    while ( 1 )
    {
      v26 = *(__int64 ****)v9;
      if ( *(_QWORD *)v9 == v9 )
        break;
      if ( v26[1] != (__int64 **)v9 )
        goto LABEL_32;
      v27 = *v26;
      if ( (*v26)[1] != (__int64 *)v26 )
        goto LABEL_32;
      *(_QWORD *)v9 = v27;
      v27[1] = (__int64 *)v9;
      v28 = v34;
      if ( *v34 != (__int64 *)&v33 )
        goto LABEL_32;
      v26[1] = v34;
      *v26 = &v33;
      *v28 = v26;
      v34 = (__int64 **)v26;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v23);
    while ( 1 )
    {
      v29 = v33;
      if ( v33 == (__int64 *)&v33 )
        break;
      if ( (__int64 **)v33[1] != &v33 )
        goto LABEL_32;
      v30 = (__int64 *)*v33;
      if ( *(__int64 **)(*v33 + 8) != v33 )
        goto LABEL_32;
      v33 = (__int64 *)*v33;
      v30[1] = (__int64)&v33;
      v31 = (_IRP *)(v29 - 21);
      *((_DWORD *)v31 + 12) = v7;
      IofCompleteRequest(v31, 0);
      sub_1C00031C0(a1, (__int64)v31);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v31, 0x20u);
    }
  }
  return v7;
}
