/*
 * XREFs of WfpAleForceReclassifyLayer @ 0x1C0086E60
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0045914 (RtlAcquireScalableWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CCD0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C00870E0 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0087254 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall WfpAleForceReclassifyLayer(__int16 a1)
{
  _QWORD *v1; // rbx
  void *v3; // rcx
  unsigned int v4; // edi
  char v5; // si
  __int64 v6; // r14
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // r11
  bool v9; // zf
  __int64 v10; // r11
  _QWORD *v11; // rax
  _QWORD *v12; // r11
  _QWORD *v13; // rax
  KSPIN_LOCK *v14; // rbx
  int v15; // eax
  _QWORD *v17; // [rsp+38h] [rbp-19h] BYREF
  _QWORD **v18; // [rsp+40h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-9h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[7]; // [rsp+60h] [rbp+Fh] BYREF

  v1 = &v17;
  v17 = &v17;
  v3 = endpointHandleTable;
  v4 = 0;
  v18 = &v17;
  v5 = 0;
  v6 = 0LL;
  memset(Enumerator, 0, 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_18;
  do
  {
    RtlAcquireScalableWriteLock((__int64)v3 + 384 * v6 + 64, &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v6 + 384);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v7;
    while ( 1 )
    {
      v8 = RtlEnumerateEntryHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      if ( !v8 )
        break;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( (a1 == 38 || a1 == 36) && LODWORD(v8[-21].Linkage.Blink) == 17 )
        {
          v9 = (v8[-21].Signature & 0x4000000000LL) == 0;
          goto LABEL_6;
        }
      }
      else
      {
        v9 = (v8[-21].Signature & 0x2000000000LL) == 0;
LABEL_6:
        if ( v9 )
        {
          if ( (v8[-21].Signature & 0x8000) != 0 )
            v5 = 1;
        }
        else if ( WfpAleIncrementWaitRefEx((__int64)&v8[-18].Signature, 1) )
        {
          v11 = v18;
          v12 = (_QWORD *)(v10 + 56);
          if ( *v18 != &v17 )
LABEL_31:
            __fastfail(3u);
          *v12 = &v17;
          v12[1] = v11;
          *v11 = v12;
          v18 = (_QWORD **)v12;
        }
      }
    }
    RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = endpointHandleTable;
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable );
  if ( !v5 )
  {
    while ( 2 )
    {
      v1 = v17;
LABEL_18:
      if ( v1 == &v17 )
        return v4;
      v13 = (_QWORD *)*v1;
      if ( (_QWORD **)v1[1] != &v17 || (_QWORD *)v13[1] != v1 )
        goto LABEL_31;
      v17 = (_QWORD *)*v1;
      v13[1] = &v17;
      v14 = v1 - 72;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( ((a1 - 36) & 0xFFFD) == 0 )
        {
          v15 = WfpAlepReauthorizeOrReclassifyPort(v14, 0LL, 1);
          goto LABEL_23;
        }
      }
      else
      {
        v15 = WfpAlepReauthorizeOrReclassifyListen(v14, 1);
LABEL_23:
        v4 = v15;
        if ( v15 < 0 )
          return v4;
      }
      WfpAleDecrementWaitRef((__int64)(v14 + 13));
      continue;
    }
  }
  return (unsigned int)-1073741267;
}
