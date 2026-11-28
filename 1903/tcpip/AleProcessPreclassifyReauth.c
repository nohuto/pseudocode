/*
 * XREFs of AleProcessPreclassifyReauth @ 0x1C015D8D4
 * Callers:
 *     WfpAleReauthorizeConnection @ 0x1C00434F0 (WfpAleReauthorizeConnection.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     AleSetFlowPreclassified @ 0x1C015E6F4 (AleSetFlowPreclassified.c)
 *     WPP_SF_dqii @ 0x1C015F8A4 (WPP_SF_dqii.c)
 *     WfpAlePreClassifyForLayer @ 0x1C016BED8 (WfpAlePreClassifyForLayer.c)
 */

__int64 __fastcall AleProcessPreclassifyReauth(
        volatile signed __int32 *SpinLock,
        unsigned __int16 a2,
        __int64 a3,
        unsigned int *a4,
        char a5,
        char a6,
        _DWORD *a7)
{
  __int64 v7; // r12
  unsigned int *v9; // rcx
  unsigned int v10; // esi
  _DWORD *v11; // r14
  __int64 v12; // r13
  volatile signed __int32 v13; // edi
  KSPIN_LOCK v14; // rbx
  unsigned int v15; // eax
  __int64 v16; // rax
  PKSPIN_LOCK v17; // rcx
  __int64 v18; // r8
  KIRQL NewIrql[4]; // [rsp+48h] [rbp-31h] BYREF
  volatile signed __int32 v21; // [rsp+4Ch] [rbp-2Dh] BYREF
  int v22; // [rsp+50h] [rbp-29h]
  signed int v23; // [rsp+54h] [rbp-25h]
  KSPIN_LOCK v24; // [rsp+58h] [rbp-21h] BYREF
  __int64 v25; // [rsp+60h] [rbp-19h] BYREF
  unsigned int *v26; // [rsp+68h] [rbp-11h]
  __int64 v27; // [rsp+70h] [rbp-9h] BYREF
  unsigned int *v28; // [rsp+78h] [rbp-1h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+7h] BYREF

  v7 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v9 = **(unsigned int ***)(a3 + 16);
  if ( a2 == 2 )
  {
    LODWORD(v28) = _byteswap_ulong(*v9);
    v10 = 82;
    LODWORD(v26) = _byteswap_ulong(*a4);
    v22 = 85;
    LODWORD(v27) = 3;
    LODWORD(v25) = 3;
  }
  else
  {
    v22 = 89;
    LODWORD(v27) = 11;
    v28 = v9;
    LODWORD(v25) = 11;
    v10 = 86;
    v26 = a4;
  }
  v11 = a7;
  while ( 1 )
  {
    v21 = 0;
    v24 = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v23 = v10;
    KfdGetLayerPreclassifyEpoch((unsigned __int16)v10, &v21);
    RtlAcquireReadLock(SpinLock, NewIrql);
    v12 = (int)(v10 - 82) % 4;
    v13 = SpinLock[v12 + 96];
    v14 = *(_QWORD *)&SpinLock[2 * v12 + 112];
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(NewIrql[0]);
    if ( v13 == v21 )
      goto LABEL_37;
    if ( v10 != 82 )
    {
      switch ( v10 )
      {
        case 'S':
          goto LABEL_15;
        case 'T':
          goto LABEL_14;
        case 'U':
          goto LABEL_13;
      }
      if ( v10 != 86 )
      {
        if ( v10 != 87 )
        {
          if ( v10 != 88 )
          {
LABEL_13:
            v15 = -9;
            goto LABEL_17;
          }
LABEL_14:
          v15 = -3;
          goto LABEL_17;
        }
LABEL_15:
        v15 = -5;
        goto LABEL_17;
      }
    }
    v15 = -2;
LABEL_17:
    _InterlockedAnd(SpinLock + 111, v15);
    v16 = WfpAlePreClassifyForLayer(
            a2,
            (unsigned int)&v27,
            (unsigned int)&a5,
            (unsigned int)&v25,
            (__int64)&a6,
            v10,
            (__int64)&v24,
            0LL);
    v7 = v16;
    if ( v16 )
      break;
    AleSetFlowPreclassified(SpinLock, v10);
    KeAcquireInStackQueuedSpinLock(v17, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    *(_QWORD *)&SpinLock[2 * v12 + 112] = v24;
    SpinLock[v12 + 96] = v21;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v14 == v24 )
      goto LABEL_37;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_dqii(*((_QWORD *)WPP_GLOBAL_Control + 3), &WPP_GLOBAL_Control, v18, v10, SpinLock, v14, v24);
    }
    switch ( v10 )
    {
      case 'R':
LABEL_36:
        *v11 |= 0x400u;
        break;
      case 'S':
LABEL_35:
        *v11 |= 0x800u;
        break;
      case 'T':
LABEL_34:
        *v11 |= 0x1000u;
        break;
      case 'U':
        goto LABEL_33;
      case 'V':
        goto LABEL_36;
      case 'W':
        goto LABEL_35;
      case 'X':
        goto LABEL_34;
      case 'Y':
LABEL_33:
        *v11 |= 0x2000u;
        break;
    }
LABEL_37:
    ++v10;
    if ( v23 >= v22 )
      return v7;
  }
  WfpReportError(v16, (int)"AleProcessPreclassifyReauth");
  return v7;
}
