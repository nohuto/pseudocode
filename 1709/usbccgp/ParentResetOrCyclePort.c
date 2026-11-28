/*
 * XREFs of ParentResetOrCyclePort @ 0x1C000EFE4
 * Callers:
 *     DispatchFdoInternalDeviceControl @ 0x1C000ECB4 (DispatchFdoInternalDeviceControl.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x1C000EE74 (NotifyPdosOfSurprisePowerOn.c)
 *     CallNextDriverSync @ 0x1C0022C30 (CallNextDriverSync.c)
 */

__int64 __fastcall ParentResetOrCyclePort(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v4; // rbx
  char v7; // r13
  unsigned int v8; // r14d
  __int64 v9; // rsi
  __int64 v10; // rbx
  KSPIN_LOCK *v11; // rcx
  KIRQL v12; // al
  int v13; // edx
  bool v14; // zf
  __int64 *v15; // rax
  __int64 **v16; // rcx
  char v17; // si
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int i; // edx
  __int64 v22; // rcx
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
  int v35; // [rsp+80h] [rbp+40h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+50h]
  __int64 v37; // [rsp+98h] [rbp+58h]

  v35 = 0;
  v4 = 632LL;
  v7 = 1;
  v8 = -1073741823;
  if ( a3 != 2228255 )
    v4 = 608LL;
  v9 = 624LL;
  v10 = a1 + v4;
  v11 = (KSPIN_LOCK *)(a1 + 584);
  if ( a3 != 2228255 )
    v9 = 604LL;
  v37 = v9;
  v12 = KeAcquireSpinLockRaiseToDpc(v11);
  v14 = *(_BYTE *)(v9 + a1) == 0;
  NewIrql = v12;
  if ( v14 )
  {
    *(_BYTE *)(v9 + a1) = 1;
    v17 = 1;
  }
  else
  {
    LOBYTE(v13) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v13, 8, 56, (__int64)&WPP_80e0651356583b653af6e998f85c8635_Traceguids);
    v8 = 259;
    *(_BYTE *)(a2[23] + 3LL) |= 1u;
    v15 = a2 + 21;
    v16 = *(__int64 ***)(v10 + 8);
    if ( *v16 != (__int64 *)v10 )
      __fastfail(3u);
    *v15 = v10;
    v17 = 0;
    a2[22] = v16;
    *v16 = v15;
    *(_QWORD *)(v10 + 8) = v15;
    v12 = NewIrql;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v12);
  if ( v17 )
  {
    v19 = a2[23];
    *(_OWORD *)(v19 - 72) = *(_OWORD *)v19;
    *(_OWORD *)(v19 - 56) = *(_OWORD *)(v19 + 16);
    *(_OWORD *)(v19 - 40) = *(_OWORD *)(v19 + 32);
    *(_QWORD *)(v19 - 24) = *(_QWORD *)(v19 + 48);
    *(_BYTE *)(v19 - 69) = 0;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      if ( a3 == 2228231 )
      {
        v20 = a2[23];
        *(_DWORD *)(v20 - 48) = 2232243;
        *(_QWORD *)(v20 - 64) = &v35;
      }
      for ( i = 0;
            i < *(_DWORD *)(a1 + 116);
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v22 + 8) + 64LL) + 413LL) = 1 )
      {
        v22 = i++;
      }
      v7 = 0;
    }
    LOBYTE(v18) = v7;
    v8 = CallNextDriverSync(a1, a2, v18);
    NotifyPdosOfSurprisePowerOn(a1, *(_BYTE *)(a1 + 1362));
    v34 = &v33;
    v33 = (__int64 *)&v33;
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    *(_BYTE *)(v37 + a1) = 0;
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
      v26 = *(__int64 ****)v10;
      if ( *(_QWORD *)v10 == v10 )
        break;
      if ( v26[1] != (__int64 **)v10 || (v27 = *v26, (*v26)[1] != (__int64 *)v26) )
        __fastfail(3u);
      *(_QWORD *)v10 = v27;
      v27[1] = (__int64 *)v10;
      v28 = v34;
      if ( *v34 != (__int64 *)&v33 )
        __fastfail(3u);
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
      if ( (__int64 **)v33[1] != &v33 || (v30 = (__int64 *)*v33, *(__int64 **)(*v33 + 8) != v33) )
        __fastfail(3u);
      v33 = (__int64 *)*v33;
      v30[1] = (__int64)&v33;
      v31 = (_IRP *)(v29 - 21);
      v31->IoStatus.Status = v8;
      IofCompleteRequest(v31, 0);
      UsbcReleaseRemoveLock(a1, (__int64)v31);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v31, 0x20u);
    }
  }
  return v8;
}
