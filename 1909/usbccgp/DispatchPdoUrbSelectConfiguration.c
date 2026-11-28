/*
 * XREFs of DispatchPdoUrbSelectConfiguration @ 0x1C000ACA0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001B10 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0009520 (WPP_RECORDER_SF_qDD.c)
 *     GetEndpointPriority @ 0x1C000E7F4 (GetEndpointPriority.c)
 *     memmove @ 0x1C000F080 (memmove.c)
 *     WPP_RECORDER_SF_D @ 0x1C00104FC (WPP_RECORDER_SF_D_ea_1C00104FC.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0010600 (WPP_RECORDER_SF_qdd_ea_1C0010600.c)
 *     SendSelectInterfaceUrb @ 0x1C0011FE0 (SendSelectInterfaceUrb.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C0012280 (WPP_RECORDER_SF_DDD_ea_1C0012280.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C001249C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqdd @ 0x1C00125F0 (WPP_RECORDER_SF_qqdd.c)
 */

__int64 __fastcall DispatchPdoUrbSelectConfiguration(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // r8
  __int64 v3; // r12
  int v4; // esi
  unsigned int v6; // r13d
  __int16 *v7; // rbx
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int16 v11; // r11
  __int64 v12; // r9
  unsigned int v13; // r8d
  __int64 v14; // rcx
  unsigned __int8 v15; // r10
  _QWORD *v16; // r15
  char v17; // cl
  char v18; // al
  unsigned __int16 v19; // si
  __int64 v20; // rbx
  _DWORD *v21; // rdi
  int v22; // edx
  unsigned int v23; // edi
  _DWORD *v24; // rbx
  unsigned int v25; // eax
  __int64 v26; // rbx
  _QWORD *v27; // rax
  _QWORD *v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rdx
  _QWORD *v31; // rax
  signed __int32 v32; // ebx
  signed __int32 v33; // ebx
  _QWORD *v34; // r9
  _QWORD *v35; // r8
  int v37; // [rsp+20h] [rbp-C8h]
  __int64 v38; // [rsp+30h] [rbp-B8h]
  __int64 v39; // [rsp+38h] [rbp-B0h]
  __int16 v40; // [rsp+38h] [rbp-B0h]
  __int16 *v41; // [rsp+50h] [rbp-98h]
  unsigned __int64 v42; // [rsp+58h] [rbp-90h]
  __int64 v43; // [rsp+60h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+80h] [rbp-68h] BYREF
  unsigned int v46; // [rsp+F0h] [rbp+8h]
  PIRP Irp; // [rsp+F8h] [rbp+10h]
  int v48; // [rsp+100h] [rbp+18h] BYREF
  char v49; // [rsp+108h] [rbp+20h] BYREF

  Irp = (PIRP)a2;
  v2 = *(_QWORD *)(a1 + 240);
  v3 = *(_QWORD *)(a1 + 232);
  v4 = 0;
  v6 = 0;
  v43 = v2;
  v46 = 0;
  v7 = *(__int16 **)(*((_QWORD *)a2 + 23) + 8LL);
  v41 = v7;
  if ( !*((_QWORD *)v7 + 3) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v3 + 1368),
        (_DWORD)a2,
        1,
        15,
        (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    goto LABEL_56;
  }
  v8 = *v7;
  if ( (unsigned __int16)*v7 < 0x40u )
  {
    v4 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v3 + 1368),
        2u,
        8u,
        0x10u,
        (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
        *(_QWORD *)(a1 + 224),
        v8);
      goto LABEL_61;
    }
    goto LABEL_63;
  }
  v9 = (unsigned __int16 *)(v7 + 20);
  v10 = (unsigned __int64)v7 + v8;
  v42 = v10;
  if ( (unsigned __int64)(v7 + 20) >= v10 )
  {
LABEL_56:
    *((_QWORD *)v7 + 4) = *(_QWORD *)(*(_QWORD *)(a1 + 232) + 72LL);
    goto LABEL_57;
  }
  while ( 1 )
  {
    v11 = *v9;
    if ( *v9 < 0x18u || (unsigned __int64)v9 + v11 > v10 )
      break;
    v12 = *(_QWORD *)(v2 + 8);
    if ( !v12 )
      goto LABEL_55;
    v13 = *(_DWORD *)(a1 + 12);
    v14 = 0LL;
    if ( !v13 )
    {
LABEL_15:
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_63;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        *(_QWORD *)(v3 + 1368),
        (_DWORD)a2,
        8,
        18,
        (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids);
      goto LABEL_61;
    }
    v15 = *((_BYTE *)v9 + 2);
    while ( 1 )
    {
      v16 = *(_QWORD **)(v12 + 8 * v14);
      a2 = (unsigned __int16 *)v16[1];
      if ( *((_BYTE *)a2 + 2) == v15 )
        break;
      v14 = (unsigned int)(v14 + 1);
      if ( (unsigned int)v14 >= v13 )
        goto LABEL_15;
    }
    ++v46;
    v17 = *((_BYTE *)a2 + 3);
    v18 = *((_BYTE *)v9 + 3);
    if ( v17 != v18 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_DDD(*(_QWORD *)(v3 + 1368), v15, v13, v12, v37, v15, v17, v18);
      v19 = 24 * v9[8] + 56;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_qqdd(
          *(_QWORD *)(v3 + 1368),
          (_DWORD)a2,
          v13,
          20,
          v37,
          *(_QWORD *)(a1 + 224),
          (char)v7,
          *((_BYTE *)v9 + 3),
          *((_BYTE *)v9 + 2));
      }
LABEL_40:
      v23 = 0;
      if ( v6 )
      {
        v24 = v9 + 22;
        do
        {
          if ( (int)GetEndpointPriority(a1, *v16, v23, &v48) >= 0 )
          {
            switch ( v48 )
            {
              case 1:
                *v24 |= 0x10u;
                break;
              case 2:
                *v24 |= 0x20u;
                break;
              case 3:
                *v24 |= 0x30u;
                break;
            }
          }
          ++v23;
          v24 += 6;
        }
        while ( v23 < v6 );
      }
      v4 = SendSelectInterfaceUrb(v19, v9, a1, v16);
      goto LABEL_31;
    }
    v6 = *((_DWORD *)a2 + 4);
    if ( v11 < 24 * (v6 + 1) )
    {
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_63;
      LODWORD(v39) = 24 * (v6 + 1);
      LODWORD(v38) = v11;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(v3 + 1368),
        2u,
        8u,
        0x15u,
        (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
        *(_QWORD *)(a1 + 224),
        v38,
        v39);
      goto LABEL_61;
    }
    v20 = 0LL;
    if ( v6 )
    {
      v21 = v9 + 22;
      while ( (*v21 & 1) == 0 )
      {
        if ( (int)GetEndpointPriority(a1, *v16, (unsigned int)v20, &v49) >= 0 )
        {
          v19 = 24 * v6 + 56;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a2) = 2;
            WPP_RECORDER_SF_qqd(
              *(_QWORD *)(v3 + 1368),
              (_DWORD)a2,
              1,
              24,
              (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
              *(_QWORD *)(a1 + 224),
              (char)v41,
              v9[12 * v20 + 13]);
          }
          goto LABEL_40;
        }
        v4 = 0;
        v20 = (unsigned int)(v20 + 1);
        v21 += 6;
        if ( (unsigned int)v20 >= v6 )
        {
          a2 = (unsigned __int16 *)v16[1];
          goto LABEL_29;
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(a2) = 2;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(v3 + 1368),
          (_DWORD)a2,
          8,
          22,
          (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
          v9[12 * v20 + 12]);
      }
      v19 = 24 * v6 + 56;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = v9[12 * v20 + 12];
        LOBYTE(v22) = 2;
        WPP_RECORDER_SF_qqdd(
          *(_QWORD *)(v3 + 1368),
          v22,
          v13,
          23,
          v37,
          *(_QWORD *)(a1 + 224),
          (char)v41,
          v9[12 * v20 + 12],
          v9[12 * v20 + 13]);
      }
      goto LABEL_40;
    }
LABEL_29:
    if ( *v9 < *a2 )
    {
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_63;
      v40 = *a2;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v3 + 1368),
        (_DWORD)a2,
        8,
        25,
        (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
        *(_QWORD *)(a1 + 224),
        *v9,
        v40);
      goto LABEL_61;
    }
    memmove(v9, a2, *a2);
LABEL_31:
    v7 = v41;
    if ( v46 >= *(_DWORD *)(a1 + 12)
      || (v10 = v42, v9 = (unsigned __int16 *)((char *)v9 + *v9), (unsigned __int64)v9 >= v42) )
    {
LABEL_55:
      if ( v4 < 0 )
        goto LABEL_61;
      goto LABEL_56;
    }
    v2 = v43;
  }
  v4 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    goto LABEL_63;
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_(*(_QWORD *)(v3 + 1368), (_DWORD)a2, 8, 17, (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids);
LABEL_61:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v38) = v4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v3 + 1368),
      2u,
      8u,
      0x1Au,
      (__int64)&WPP_d75d2e8376943fde739bd84987ae3135_Traceguids,
      *(_QWORD *)(a1 + 224),
      v38);
  }
LABEL_57:
  if ( v4 != 0x80000000 )
  {
LABEL_63:
    if ( v4 == -1073741811 )
    {
      *((_DWORD *)v41 + 1) = -2147482880;
    }
    else if ( v4 )
    {
      v25 = 0x40000000;
      if ( v4 != 259 )
        v25 = 0x80000000;
      *((_DWORD *)v41 + 1) = v25;
    }
    else
    {
      *((_DWORD *)v41 + 1) = 0;
    }
  }
  v26 = *(_QWORD *)(a1 + 232);
  Irp->IoStatus.Status = v4;
  IofCompleteRequest(Irp, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v26 + 248), &LockHandle);
  v27 = *(_QWORD **)(v26 + 232);
  if ( v27 != (_QWORD *)(v26 + 232) )
  {
    while ( 1 )
    {
      v28 = (_QWORD *)*v27;
      if ( (PIRP)v27[3] == Irp )
        break;
      v27 = (_QWORD *)*v27;
      if ( v28 == (_QWORD *)(v26 + 232) )
        goto LABEL_77;
    }
    if ( (_QWORD *)v28[1] == v27 )
    {
      v29 = (_QWORD *)v27[1];
      if ( (_QWORD *)*v29 == v27 )
      {
        *v29 = v28;
        v28[1] = v29;
        ExFreePoolWithTag(v27 - 1, 0x43627355u);
        goto LABEL_77;
      }
    }
LABEL_85:
    __fastfail(3u);
  }
LABEL_77:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v26 + 200), Irp, 0x20u);
  memset(&v45, 0, sizeof(v45));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 256), &v45);
  v30 = (_QWORD *)(v3 + 264);
  v31 = *(_QWORD **)(v3 + 264);
  if ( v31 == (_QWORD *)(v3 + 264) )
  {
LABEL_80:
    if ( *(_BYTE *)(v3 + 1376) == 1 )
    {
      v32 = _InterlockedDecrement((volatile signed __int32 *)(v3 + 280));
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v30) = 3;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
          (_DWORD)v30,
          8,
          56,
          (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids);
      }
      v32 = 1;
    }
  }
  else
  {
    while ( (PIRP)v31[3] != Irp )
    {
      v31 = (_QWORD *)*v31;
      if ( v31 == v30 )
        goto LABEL_80;
    }
    v33 = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 280), 0xFFFFFFFF);
    v34 = (_QWORD *)*v31;
    v32 = v33 - 1;
    if ( *(_QWORD **)(*v31 + 8LL) != v31 )
      goto LABEL_85;
    v35 = (_QWORD *)v31[1];
    if ( (_QWORD *)*v35 != v31 )
      goto LABEL_85;
    *v35 = v34;
    v34[1] = v35;
    ExFreePoolWithTag(v31 - 1, 0x43627355u);
  }
  KeReleaseInStackQueuedSpinLock(&v45);
  if ( !v32 )
    KeSetEvent((PRKEVENT)(v3 + 288), 0, 0);
  return (unsigned int)v4;
}
