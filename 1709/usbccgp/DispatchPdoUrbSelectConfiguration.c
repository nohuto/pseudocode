/*
 * XREFs of DispatchPdoUrbSelectConfiguration @ 0x1C00098C0
 * Callers:
 *     DispatchPdoUrb @ 0x1C0001820 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C00082D8 (WPP_RECORDER_SF_qDD.c)
 *     GetEndpointPriority @ 0x1C000BA40 (GetEndpointPriority.c)
 *     memmove @ 0x1C000C200 (memmove.c)
 *     WPP_RECORDER_SF_D @ 0x1C000E984 (WPP_RECORDER_SF_D_ea_1C000E984.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000EA80 (WPP_RECORDER_SF_qdd_ea_1C000EA80.c)
 *     SendSelectInterfaceUrb @ 0x1C00102C0 (SendSelectInterfaceUrb.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C0010510 (WPP_RECORDER_SF_DDD_ea_1C0010510.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0010724 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qqdd @ 0x1C0010874 (WPP_RECORDER_SF_qqdd.c)
 */

__int64 __fastcall DispatchPdoUrbSelectConfiguration(__int64 a1, _IRP *a2)
{
  __int64 v2; // r12
  _IRP *v3; // r14
  __int64 v4; // rdx
  int v5; // ebp
  unsigned int v6; // ebx
  unsigned int v7; // r13d
  _IO_SECURITY_CONTEXT *SecurityContext; // rdi
  unsigned __int16 SecurityQos; // ax
  unsigned int *p_DesiredAccess; // r14
  unsigned __int64 v12; // rcx
  unsigned __int16 v13; // r10
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // r9d
  _QWORD *v17; // rsi
  __int64 v18; // rax
  int v19; // r9d
  char v20; // cl
  int v21; // edx
  unsigned __int16 v22; // bx
  int v23; // edx
  int v24; // r8d
  __int16 v25; // bp
  __int64 v26; // rbx
  _DWORD *v27; // rdi
  unsigned __int16 *v28; // rdx
  unsigned __int16 v29; // ax
  int v30; // edx
  int v31; // r8d
  unsigned int v32; // edi
  unsigned __int16 v33; // bp
  _DWORD *v34; // rbx
  unsigned int v35; // eax
  __int64 v36; // rbx
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  _QWORD *v40; // rax
  _QWORD *v41; // rcx
  signed __int32 v42; // ebx
  _QWORD *v43; // rdx
  _QWORD *v44; // r8
  signed __int32 v45; // ebx
  _QWORD *v46; // r9
  _QWORD *v47; // r8
  int v49; // [rsp+20h] [rbp-C8h]
  int v50; // [rsp+20h] [rbp-C8h]
  int v51; // [rsp+20h] [rbp-C8h]
  __int64 v52; // [rsp+30h] [rbp-B8h]
  __int64 v53; // [rsp+38h] [rbp-B0h]
  _IO_SECURITY_CONTEXT *v54; // [rsp+50h] [rbp-98h]
  unsigned __int64 v55; // [rsp+58h] [rbp-90h]
  __int64 v56; // [rsp+60h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v58; // [rsp+80h] [rbp-68h] BYREF
  int v59; // [rsp+F0h] [rbp+8h] BYREF
  _IRP *v60; // [rsp+F8h] [rbp+10h]
  unsigned int v61; // [rsp+100h] [rbp+18h]
  char v62; // [rsp+108h] [rbp+20h] BYREF

  v60 = a2;
  v2 = *(_QWORD *)(a1 + 232);
  v3 = a2;
  v4 = *(_QWORD *)(a1 + 240);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v56 = v4;
  SecurityContext = v3->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  v54 = SecurityContext;
  if ( !SecurityContext[1].SecurityQos )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v2 + 1368),
      v4,
      1,
      15,
      (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
      *(_QWORD *)(a1 + 224));
LABEL_46:
    SecurityContext[1].AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(a1 + 232) + 72LL);
    goto LABEL_47;
  }
  SecurityQos = (unsigned __int16)SecurityContext->SecurityQos;
  if ( LOWORD(SecurityContext->SecurityQos) < 0x40u )
  {
    v5 = -1073741811;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v2 + 1368),
      2u,
      8u,
      0x10u,
      (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
      *(_QWORD *)(a1 + 224),
      SecurityQos);
    goto LABEL_56;
  }
  p_DesiredAccess = &SecurityContext[1].DesiredAccess;
  v12 = (unsigned __int64)SecurityContext + SecurityQos;
  v55 = v12;
  if ( (unsigned __int64)&SecurityContext[1].DesiredAccess >= v12 )
  {
LABEL_45:
    v3 = v60;
    goto LABEL_46;
  }
  while ( 1 )
  {
    v13 = *(_WORD *)p_DesiredAccess;
    if ( *(_WORD *)p_DesiredAccess < 0x18u || (unsigned __int64)p_DesiredAccess + v13 > v12 )
    {
      v5 = -1073741811;
      v19 = 17;
      goto LABEL_54;
    }
    v14 = *(_QWORD *)(v4 + 8);
    if ( !v14 )
      break;
    LODWORD(v4) = *(_DWORD *)(a1 + 12);
    v15 = 0LL;
    if ( !(_DWORD)v4 )
    {
LABEL_13:
      v5 = -1073741811;
      v19 = 18;
LABEL_54:
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(v2 + 1368), v4, 8, v19, (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids);
      goto LABEL_55;
    }
    v16 = *((unsigned __int8 *)p_DesiredAccess + 2);
    while ( 1 )
    {
      v17 = *(_QWORD **)(v14 + 8 * v15);
      v18 = v17[1];
      if ( *(_BYTE *)(v18 + 2) == (_BYTE)v16 )
        break;
      v15 = (unsigned int)(v15 + 1);
      if ( (unsigned int)v15 >= (unsigned int)v4 )
        goto LABEL_13;
    }
    v20 = *(_BYTE *)(v18 + 3);
    v21 = *((unsigned __int8 *)p_DesiredAccess + 3);
    v61 = v6 + 1;
    if ( v20 != (_BYTE)v21 )
    {
      WPP_RECORDER_SF_DDD(*(_QWORD *)(v2 + 1368), (unsigned __int8)v16, v14, v16, v49, v16, v20, v21);
      v22 = *((_WORD *)p_DesiredAccess + 8);
      LOBYTE(v23) = 4;
      WPP_RECORDER_SF_qqdd(
        *(_QWORD *)(v2 + 1368),
        v23,
        v24,
        20,
        v50,
        *(_QWORD *)(a1 + 224),
        (char)SecurityContext,
        *((_BYTE *)p_DesiredAccess + 3),
        *((_BYTE *)p_DesiredAccess + 2));
      v25 = 3 * v22;
LABEL_31:
      v32 = 0;
      v33 = 8 * v25 + 56;
      if ( v7 )
      {
        v34 = p_DesiredAccess + 11;
        do
        {
          if ( (int)GetEndpointPriority(a1, *v17, v32, &v59) >= 0 )
          {
            switch ( v59 )
            {
              case 1:
                *v34 |= 0x10u;
                break;
              case 2:
                *v34 |= 0x20u;
                break;
              case 3:
                *v34 |= 0x30u;
                break;
            }
          }
          ++v32;
          v34 += 6;
        }
        while ( v32 < v7 );
      }
      v5 = SendSelectInterfaceUrb(v33, p_DesiredAccess, a1, v17);
      goto LABEL_25;
    }
    v7 = *(_DWORD *)(v18 + 16);
    if ( v13 < 24 * (v7 + 1) )
    {
      v5 = -1073741811;
      LODWORD(v53) = 24 * (v7 + 1);
      LODWORD(v52) = v13;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(v2 + 1368),
        2u,
        8u,
        0x15u,
        (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
        *(_QWORD *)(a1 + 224),
        v52,
        v53);
      goto LABEL_55;
    }
    v26 = 0LL;
    if ( v7 )
    {
      v27 = p_DesiredAccess + 11;
      while ( (*v27 & 1) == 0 )
      {
        if ( (int)GetEndpointPriority(a1, *v17, (unsigned int)v26, &v62) >= 0 )
        {
          LOBYTE(v21) = 2;
          WPP_RECORDER_SF_qqd(
            *(_QWORD *)(v2 + 1368),
            v21,
            1,
            24,
            (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
            *(_QWORD *)(a1 + 224),
            (char)v54,
            BYTE2(p_DesiredAccess[6 * v26 + 6]));
          goto LABEL_30;
        }
        v5 = 0;
        v26 = (unsigned int)(v26 + 1);
        v27 += 6;
        if ( (unsigned int)v26 >= v7 )
        {
          SecurityContext = v54;
          goto LABEL_23;
        }
      }
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_D(
        *(_QWORD *)(v2 + 1368),
        v21,
        8,
        22,
        (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
        p_DesiredAccess[6 * v26 + 6]);
      LOBYTE(v30) = 2;
      WPP_RECORDER_SF_qqdd(
        *(_QWORD *)(v2 + 1368),
        v30,
        v31,
        23,
        v51,
        *(_QWORD *)(a1 + 224),
        (char)v54,
        p_DesiredAccess[6 * v26 + 6],
        BYTE2(p_DesiredAccess[6 * v26 + 6]));
LABEL_30:
      v25 = 3 * v7;
      goto LABEL_31;
    }
LABEL_23:
    v28 = (unsigned __int16 *)v17[1];
    v29 = *v28;
    if ( *(_WORD *)p_DesiredAccess < *v28 )
    {
      v5 = -1073741811;
      LOBYTE(v28) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v2 + 1368),
        (_DWORD)v28,
        8,
        25,
        (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
        *(_QWORD *)(a1 + 224),
        *(_WORD *)p_DesiredAccess,
        v29);
      goto LABEL_55;
    }
    memmove(p_DesiredAccess, v28, v29);
LABEL_25:
    v6 = v61;
    SecurityContext = v54;
    if ( v61 >= *(_DWORD *)(a1 + 12) )
      break;
    v12 = v55;
    p_DesiredAccess = (unsigned int *)((char *)p_DesiredAccess + *(unsigned __int16 *)p_DesiredAccess);
    if ( (unsigned __int64)p_DesiredAccess >= v55 )
      break;
    v4 = v56;
  }
  if ( v5 >= 0 )
    goto LABEL_45;
LABEL_55:
  v3 = v60;
LABEL_56:
  LODWORD(v52) = v5;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(v2 + 1368),
    2u,
    8u,
    0x1Au,
    (__int64)&WPP_2a407461f55f340726bf8fb7d06ec7c3_Traceguids,
    *(_QWORD *)(a1 + 224),
    v52);
LABEL_47:
  if ( v5 != 0x80000000 )
  {
    if ( v5 == -1073741811 )
    {
      HIDWORD(SecurityContext->SecurityQos) = -2147482880;
    }
    else if ( v5 )
    {
      v35 = 0x40000000;
      if ( v5 != 259 )
        v35 = 0x80000000;
      HIDWORD(SecurityContext->SecurityQos) = v35;
    }
    else
    {
      HIDWORD(SecurityContext->SecurityQos) = 0;
    }
  }
  v36 = *(_QWORD *)(a1 + 232);
  v3->IoStatus.Status = v5;
  IofCompleteRequest(v3, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v36 + 248), &LockHandle);
  v37 = *(_QWORD **)(v36 + 232);
  if ( v37 != (_QWORD *)(v36 + 232) )
  {
    while ( 1 )
    {
      v38 = v37 - 1;
      if ( (_IRP *)v37[3] == v3 )
        break;
      v37 = (_QWORD *)*v37;
      if ( v37 == (_QWORD *)(v36 + 232) )
        goto LABEL_62;
    }
    v43 = (_QWORD *)*v37;
    if ( *(_QWORD **)(*v37 + 8LL) != v37 || (v44 = (_QWORD *)v38[2], (_QWORD *)*v44 != v37) )
      __fastfail(3u);
    *v44 = v43;
    v43[1] = v44;
    ExFreePoolWithTag(v38, 0x43627355u);
  }
LABEL_62:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v36 + 200), v3, 0x20u);
  memset(&v58, 0, sizeof(v58));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 256), &v58);
  v39 = (_QWORD *)(v2 + 264);
  v40 = *(_QWORD **)(v2 + 264);
  if ( v40 == (_QWORD *)(v2 + 264) )
  {
LABEL_65:
    if ( *(_BYTE *)(v2 + 1376) == 1 )
    {
      v42 = _InterlockedDecrement((volatile signed __int32 *)(v2 + 280));
    }
    else
    {
      LOBYTE(v39) = 3;
      WPP_RECORDER_SF_(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        (_DWORD)v39,
        8,
        56,
        (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
      v42 = 1;
    }
  }
  else
  {
    while ( 1 )
    {
      v41 = v40 - 1;
      if ( (_IRP *)v40[3] == v3 )
        break;
      v40 = (_QWORD *)*v40;
      if ( v40 == v39 )
        goto LABEL_65;
    }
    v45 = _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 280), 0xFFFFFFFF);
    v46 = (_QWORD *)*v40;
    v42 = v45 - 1;
    if ( *(_QWORD **)(*v40 + 8LL) != v40 || (v47 = (_QWORD *)v41[2], (_QWORD *)*v47 != v40) )
      __fastfail(3u);
    *v47 = v46;
    v46[1] = v47;
    ExFreePoolWithTag(v41, 0x43627355u);
  }
  KeReleaseInStackQueuedSpinLock(&v58);
  if ( !v42 )
    KeSetEvent((PRKEVENT)(v2 + 288), 0, 0);
  return (unsigned int)v5;
}
