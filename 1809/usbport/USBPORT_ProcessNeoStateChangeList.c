/*
 * XREFs of USBPORT_ProcessNeoStateChangeList @ 0x1C00013A0
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001010 (USBPORT_DM_TimerDpc.c)
 *     USBPORT_SuspendController @ 0x1C0003878 (USBPORT_SuspendController.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0003C30 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_SuspendDM_Timer @ 0x1C00052E4 (USBPORT_SuspendDM_Timer.c)
 *     USBPORT_IsrDpc @ 0x1C0007A90 (USBPORT_IsrDpc.c)
 * Callees:
 *     USBPORT_iEndpointRemoveStateList @ 0x1C0009F20 (USBPORT_iEndpointRemoveStateList.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     MPf_CheckHwSync @ 0x1C0018CF0 (MPf_CheckHwSync.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     MPf_GetEndpointStatus @ 0x1C0031EC8 (MPf_GetEndpointStatus.c)
 */

void __fastcall USBPORT_ProcessNeoStateChangeList(__int64 a1)
{
  __int64 v1; // rbx
  KIRQL v3; // r12
  __int64 TimeIncrement; // r10
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned int v8; // r13d
  KIRQL v9; // r12
  KIRQL v10; // al
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // r14
  _QWORD *v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  ULONG_PTR v19; // r8
  __int64 v20; // rdx
  _DWORD *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  char v28; // al
  __int64 v29; // r9
  __int64 v30; // rcx
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  KIRQL v38; // [rsp+70h] [rbp+8h]
  unsigned int v39; // [rsp+78h] [rbp+10h]
  _QWORD *v40; // [rsp+80h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4608));
  v38 = v3;
  *(_DWORD *)(v1 + 4616) = 1;
  TimeIncrement = KeQueryTimeIncrement();
  v5 = MEMORY[0xFFFFF78000000320];
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = SHIDWORD(v5);
    *(_QWORD *)(v7 + 16) = (unsigned int)v5;
    *(_DWORD *)v7 = 812083299;
    *(_QWORD *)(v7 + 24) = TimeIncrement;
  }
  v8 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(v1 + 1096) + 232LL) )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 2336));
    v11 = (KSPIN_LOCK *)(v1 + 2336);
    if ( (*(_DWORD *)(v1 + 1332) & 2) != 0 )
    {
      v8 = -1;
      KeReleaseSpinLock(v11, v10);
    }
    else
    {
      KeReleaseSpinLock(v11, v10);
      if ( (*(_DWORD *)(v1 + 1676) & 0x46) != 0 )
        v8 = -1;
      else
        v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(v1 + 1096) + 232LL))(*(_QWORD *)(v1 + 1088));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v9);
    v3 = v38;
  }
  v12 = *(_QWORD *)(a1 + 64);
  v13 = (_QWORD *)(v1 + 4568);
  v14 = *(_QWORD **)(v1 + 4568);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 728982894;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 16) = v13;
    *(_QWORD *)(v15 + 24) = v8;
  }
  while ( v14 != v13 )
  {
    v21 = v14 - 41;
    v39 = 6;
    v40 = v14 - 41;
    if ( *((_DWORD *)v14 - 78) != 1346724712 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(v14 - 41), 0x50456368uLL, 0LL);
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 846423406;
      *(_QWORD *)(v23 + 8) = v14;
      *(_QWORD *)(v23 + 16) = v21;
      *(_QWORD *)(v23 + 24) = 0LL;
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 1399285859;
        *(_QWORD *)(v25 + 8) = v21;
        *(_QWORD *)(v25 + 16) = v8;
        *(_QWORD *)(v25 + 24) = (unsigned int)v21[21];
      }
    }
    if ( v21[24] == 11 )
    {
      v28 = 1;
    }
    else if ( (v21[8] & 0x40) != 0 && (v26 = MPf_CheckHwSync(v1), v21 = v14 - 41, v26) )
    {
      v28 = 1;
    }
    else
    {
      if ( (v21[8] & 0x20) == 0 )
        goto LABEL_27;
      v31 = v21[21];
      if ( v31 == -1 || v8 - v31 - 1 < 0x7FFFFFFF )
      {
        v34 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v34 + 40) )
        {
          v35 = *(_QWORD *)(v34 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
          *(_DWORD *)v35 = 879977838;
          *(_QWORD *)(v35 + 8) = v8;
          *(_QWORD *)(v35 + 16) = v21;
          *(_QWORD *)(v35 + 24) = (unsigned int)v21[21];
        }
        v28 = 1;
        goto LABEL_30;
      }
      if ( (unsigned int)MPf_GetEndpointStatus(v1) != 101 )
      {
        v21 = v14 - 41;
LABEL_27:
        v27 = *(_DWORD *)(v1 + 1676);
        if ( (v27 & 2) != 0 || (v27 & 4) != 0 )
        {
          v36 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v36 + 40) )
          {
            v37 = *(_QWORD *)(v36 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
            *(_DWORD *)v37 = 913532270;
            *(_QWORD *)(v37 + 8) = 0LL;
            *(_QWORD *)(v37 + 16) = v21;
            *(_QWORD *)(v37 + 24) = 0LL;
          }
          v28 = 1;
          v39 = 10;
        }
        else
        {
          v28 = 0;
        }
        goto LABEL_30;
      }
      v32 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v32 + 40) )
      {
        v33 = *(_QWORD *)(v32 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
        v21 = v14 - 41;
        *(_DWORD *)v33 = 896755054;
        *(_QWORD *)(v33 + 8) = 0LL;
        *(_QWORD *)(v33 + 16) = v40;
        *(_QWORD *)(v33 + 24) = 101LL;
      }
      else
      {
        v21 = v14 - 41;
      }
      v28 = 1;
    }
LABEL_30:
    v14 = (_QWORD *)*v14;
    if ( v28 )
    {
      v29 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v29 + 40) )
      {
        v30 = *(_QWORD *)(v29 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32));
        *(_DWORD *)v30 = 863200622;
        *(_QWORD *)(v30 + 8) = v14;
        *(_QWORD *)(v30 + 16) = v21;
        *(_QWORD *)(v30 + 24) = 0LL;
      }
      USBPORT_iEndpointRemoveStateList(a1);
      USBPORT_iSetGlobalEndpointStateTx(a1, v40, v39, 0LL, 0LL, 0LL);
    }
  }
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 762537326;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = 0LL;
  }
  v18 = MEMORY[0xFFFFF78000000320];
  v19 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v19 + 40) )
  {
    v20 = *(_QWORD *)(v19 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
    *(_QWORD *)(v20 + 8) = SHIDWORD(v18);
    *(_QWORD *)(v20 + 16) = (unsigned int)v18;
    *(_DWORD *)v20 = 1516726371;
    *(_QWORD *)(v20 + 24) = 0LL;
    v19 = *(_QWORD *)(a1 + 64);
  }
  if ( *(_DWORD *)v19 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v19 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 4608), v3);
}
