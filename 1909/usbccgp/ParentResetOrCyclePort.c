/*
 * XREFs of ParentResetOrCyclePort @ 0x1C0010BEC
 * Callers:
 *     DispatchFdoInternalDeviceControl @ 0x1C001085C (DispatchFdoInternalDeviceControl.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     NotifyPdosOfSurprisePowerOn @ 0x1C0010A54 (NotifyPdosOfSurprisePowerOn.c)
 *     CallNextDriverSync @ 0x1C0027C90 (CallNextDriverSync.c)
 */

__int64 __fastcall ParentResetOrCyclePort(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v4; // rbx
  unsigned int v7; // r15d
  __int64 v8; // r12
  __int64 v9; // rbx
  KSPIN_LOCK *v10; // rcx
  int v11; // edx
  __int64 *v12; // rax
  __int64 **v13; // rcx
  char v14; // si
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int i; // edx
  __int64 v19; // rcx
  char v20; // al
  KIRQL v21; // al
  KIRQL v22; // r8
  unsigned int j; // edx
  __int64 v24; // rax
  __int64 ***v25; // rax
  __int64 **v26; // rcx
  _QWORD *v27; // rcx
  __int64 *v28; // rbx
  __int64 *v29; // rax
  _IRP *v30; // rbx
  __int64 *v32; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v33; // [rsp+38h] [rbp-8h]
  char v34; // [rsp+90h] [rbp+50h]
  int v35; // [rsp+98h] [rbp+58h] BYREF

  v35 = 0;
  v4 = 632LL;
  v7 = -1073741823;
  if ( a3 != 2228255 )
    v4 = 608LL;
  v8 = 624LL;
  v9 = a1 + v4;
  v10 = (KSPIN_LOCK *)(a1 + 584);
  if ( a3 != 2228255 )
    v8 = 604LL;
  LOBYTE(v11) = KeAcquireSpinLockRaiseToDpc(v10);
  v34 = v11;
  if ( *(_BYTE *)(v8 + a1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v11, 8, 56, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
      LOBYTE(v11) = v34;
    }
    v7 = 259;
    *(_BYTE *)(a2[23] + 3LL) |= 1u;
    v12 = a2 + 21;
    v13 = *(__int64 ***)(v9 + 8);
    if ( *v13 != (__int64 *)v9 )
LABEL_34:
      __fastfail(3u);
    *v12 = v9;
    v14 = 0;
    a2[22] = v13;
    *v13 = v12;
    *(_QWORD *)(v9 + 8) = v12;
  }
  else
  {
    *(_BYTE *)(v8 + a1) = 1;
    v14 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v11);
  if ( v14 )
  {
    v32 = 0LL;
    v33 = 0LL;
    v16 = a2[23];
    *(_OWORD *)(v16 - 72) = *(_OWORD *)v16;
    *(_OWORD *)(v16 - 56) = *(_OWORD *)(v16 + 16);
    *(_OWORD *)(v16 - 40) = *(_OWORD *)(v16 + 32);
    *(_QWORD *)(v16 - 24) = *(_QWORD *)(v16 + 48);
    *(_BYTE *)(v16 - 69) = 0;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      if ( a3 == 2228231 )
      {
        v17 = a2[23];
        *(_DWORD *)(v17 - 48) = 2232243;
        *(_QWORD *)(v17 - 64) = &v35;
      }
      for ( i = 0;
            i < *(_DWORD *)(a1 + 116);
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v19 + 8) + 64LL) + 413LL) = 1 )
      {
        v19 = i++;
      }
      v20 = 0;
    }
    else
    {
      v20 = 1;
    }
    LOBYTE(v15) = v20;
    v7 = CallNextDriverSync(a1, a2, v15);
    NotifyPdosOfSurprisePowerOn(a1, *(_BYTE *)(a1 + 1362));
    v33 = &v32;
    v32 = (__int64 *)&v32;
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 584));
    *(_BYTE *)(v8 + a1) = 0;
    v22 = v21;
    if ( *(_BYTE *)(a1 + 1376) == 1 )
    {
      for ( j = 0; j < *(_DWORD *)(a1 + 116); ++j )
      {
        v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL * j + 8) + 64LL);
        if ( *(_BYTE *)(v24 + 414) == 1 )
          *(_WORD *)(v24 + 413) = 0;
      }
    }
    while ( 1 )
    {
      v25 = *(__int64 ****)v9;
      if ( *(_QWORD *)v9 == v9 )
        break;
      if ( v25[1] != (__int64 **)v9 )
        goto LABEL_34;
      v26 = *v25;
      if ( (*v25)[1] != (__int64 *)v25 )
        goto LABEL_34;
      *(_QWORD *)v9 = v26;
      v26[1] = (__int64 *)v9;
      v27 = v33;
      if ( *v33 != (__int64 *)&v32 )
        goto LABEL_34;
      v25[1] = v33;
      *v25 = &v32;
      *v27 = v25;
      v33 = (__int64 **)v25;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 584), v22);
    while ( 1 )
    {
      v28 = v32;
      if ( v32 == (__int64 *)&v32 )
        break;
      if ( (__int64 **)v32[1] != &v32 )
        goto LABEL_34;
      v29 = (__int64 *)*v32;
      if ( *(__int64 **)(*v32 + 8) != v32 )
        goto LABEL_34;
      v32 = (__int64 *)*v32;
      v29[1] = (__int64)&v32;
      v30 = (_IRP *)(v28 - 21);
      v30->IoStatus.Status = v7;
      IofCompleteRequest(v30, 0);
      UsbcReleaseRemoveLock(a1, (__int64)v30);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v30, 0x20u);
    }
  }
  return v7;
}
