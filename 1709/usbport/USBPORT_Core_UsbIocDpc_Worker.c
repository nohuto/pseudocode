/*
 * XREFs of USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000EFB0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0013310 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0017AD0 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C0017D20 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0017F80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_TxAcquireLock @ 0x1C001B614 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C00369D0 (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_IsLinked @ 0x1C0036AFC (USBPORT_IsLinked.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003A818 (USBPORT_ClearTtBuffer.c)
 */

__int64 __fastcall USBPORT_Core_UsbIocDpc_Worker(ULONG_PTR *Object, ULONG_PTR a2, KIRQL a3)
{
  ULONG_PTR v3; // rbx
  KIRQL v4; // di
  ULONG_PTR v7; // r13
  ULONG_PTR v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  ULONG_PTR v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // r8
  ULONG_PTR v14; // rdx
  __int64 v15; // rcx
  ULONG_PTR v16; // rdx
  __int64 v17; // rcx
  ULONG_PTR v18; // r12
  __int64 *v19; // rbx
  __int64 v20; // rax
  ULONG_PTR v21; // rbx
  ULONG_PTR v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r15
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  ULONG_PTR *v30; // rax
  __int64 v31; // r9
  __int64 v32; // rdx
  _QWORD *v33; // rcx
  __int64 *v34; // r9
  __int64 v35; // r10
  __int64 v36; // r8
  _QWORD *v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // r8
  _QWORD *v40; // rcx
  _QWORD *v41; // rcx
  int v42; // ebx
  ULONG_PTR v43; // rbx
  KIRQL v44; // al
  __int64 v45; // rax
  ULONG_PTR v46; // r8
  __int64 v47; // rdx
  ULONG_PTR v48; // rcx
  ULONG_PTR v50; // [rsp+70h] [rbp+8h]
  KIRQL v51; // [rsp+80h] [rbp+18h]

  v51 = a3;
  v3 = Object[8];
  v4 = a3;
  v50 = v3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  v7 = a2 + 152;
  USBPORT_Core_InitTimeout(Object, a2 + 152, a2, *(unsigned int *)(a2 + 312));
  v8 = Object[8];
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v9 = 812081784;
    *(_QWORD *)(v9 + 8) = a2;
    *(_QWORD *)(v9 + 16) = Object;
    *(_QWORD *)(v9 + 24) = v3 + 4432;
  }
  *(_QWORD *)(a2 + 224) = 0LL;
  v10 = *(_QWORD *)(v3 + 4432);
  if ( v10 == v3 + 4432 )
  {
    v11 = Object[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 828859000;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = Object;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    *(_QWORD *)(a2 + 232) = 0LL;
  }
  else
  {
    v13 = Object[8];
    v14 = v10 - 16;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 845636216;
      *(_QWORD *)(v15 + 8) = v14;
      *(_QWORD *)(v15 + 16) = Object;
      *(_QWORD *)(v15 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v14 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v14, 0x43787254uLL, 0LL);
    *(_QWORD *)(a2 + 232) = v14;
  }
  v16 = Object[8];
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_DWORD *)v17 = 811822921;
    *(_QWORD *)(v17 + 8) = 0LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_QWORD *)(v17 + 24) = a2;
  }
  v18 = v3 + 4392;
  while ( *(_QWORD *)v18 != v18 )
  {
    v19 = *(__int64 **)v18;
    if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18 || (v20 = *v19, *(__int64 **)(*v19 + 8) != v19) )
      __fastfail(3u);
    *(_QWORD *)v18 = v20;
    v21 = (ULONG_PTR)(v19 - 37);
    *(_QWORD *)(v20 + 8) = v18;
    *(_QWORD *)(v21 + 296) = 0LL;
    *(_QWORD *)(v21 + 304) = 0LL;
    v22 = Object[8];
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 828600137;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 16) = *(int *)(v21 + 216);
      *(_QWORD *)(v23 + 24) = v21;
    }
    if ( *(_DWORD *)(v21 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v21, 0x43787254uLL, 0LL);
    v24 = v21 + 312;
    if ( *(_QWORD *)(v21 + 312) && *(_QWORD *)(v21 + 320) )
    {
      v25 = USBPORT_EndpointFromHandle(*(_QWORD *)(v21 + 440));
      v26 = *(_QWORD *)v24;
      v27 = v25;
      if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 || (v28 = *(_QWORD **)(v21 + 320), *v28 != v24) )
        __fastfail(3u);
      *v28 = v26;
      *(_QWORD *)(v26 + 8) = v28;
      v29 = v25 + 392;
      v30 = *(ULONG_PTR **)(v25 + 400);
      if ( *v30 != v29 )
        __fastfail(3u);
      *(_QWORD *)v24 = v29;
      *(_QWORD *)(v21 + 320) = v30;
      *v30 = v24;
      *(_QWORD *)(v29 + 8) = v24;
      v31 = *(_QWORD *)(v27 + 376);
      if ( v31 != v27 + 376 )
      {
        do
        {
          v21 = v31 - 312;
          if ( !(unsigned __int8)USBPORT_IsLinked(v31 - 312 + 296) )
            break;
          v36 = *v33;
          if ( *(_QWORD **)(*v33 + 8LL) == v33 )
          {
            v37 = (_QWORD *)v33[1];
            if ( (_QWORD *)*v37 == v33 )
              continue;
          }
          __fastfail(3u);
          *v37 = v36;
          *(_QWORD *)(v36 + 8) = v37;
          v38 = (_QWORD *)(v21 + 312);
          *v33 = 0LL;
          v33[1] = 0LL;
          v39 = *(_QWORD *)(v21 + 312);
          v31 = *v34;
          if ( *(_QWORD *)(v39 + 8) == v21 + 312 )
          {
            v40 = *(_QWORD **)(v21 + 320);
            if ( (_QWORD *)*v40 == v38 )
              continue;
          }
          __fastfail(3u);
          *v40 = v39;
          *(_QWORD *)(v39 + 8) = v40;
          v41 = *(_QWORD **)(v32 + 8);
          if ( *v41 != v32 )
            __fastfail(3u);
          *v38 = v32;
          *(_QWORD *)(v21 + 320) = v41;
          *v41 = v38;
          *(_QWORD *)(v32 + 8) = v38;
        }
        while ( v31 != v35 );
      }
      if ( ((*(_DWORD *)(v27 + 96) - 12) & 0xFFFFFFFD) != 0 )
      {
        v4 = v51;
      }
      else
      {
        USBPORT_iSetGlobalEndpointStateTx(Object, v27, 22LL, 0LL, 0LL, 0LL);
        *(_DWORD *)(a2 + 296) = 0;
        USBPORT_ReleaseEpListLock(Object, v51);
        v42 = USBPORT_ClearTtBuffer(Object, *(_QWORD *)(v21 + 256), v27, 0LL);
        v51 = USBPORT_TxAcquireLock(Object, a2);
        v4 = v51;
        if ( v42 != 259 )
          USBPORT_Core_iClearTTBufferComplete(Object, v27, 0LL);
      }
    }
    else
    {
      USBPORT_Core_iIrpCsqCompleteDoneTransfer(Object, v21, a2, v51);
      v43 = Object[8];
      if ( *(_DWORD *)v43 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v43, 0x4F444648uLL, 0LL);
      v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v43 + 4608));
      *(_DWORD *)(v43 + 4616) = 1;
      v4 = v44;
      v51 = v44;
      *(_DWORD *)(a2 + 296) = 1;
    }
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v45 = MEMORY[0xFFFFF78000000320];
    v46 = Object[8];
    if ( *(_QWORD *)(v46 + 40) )
    {
      v47 = *(_QWORD *)(v46 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
      *(_QWORD *)(v47 + 8) = SHIDWORD(v45);
      *(_QWORD *)(v47 + 16) = (unsigned int)v45;
      *(_DWORD *)v47 = 1265593716;
      *(_QWORD *)(v47 + 24) = v7;
    }
    if ( (*(_DWORD *)(v7 + 16) & 0xFFFFFFFD) != 0 && v45 > *(_QWORD *)(v7 + 40) )
    {
      *(_DWORD *)(v7 + 16) = 2;
      USBPORT_Xdpc_iSignal((__int64)Object, a2);
      *(_DWORD *)(a2 + 296) = 0;
      USBPORT_ReleaseEpListLock(Object, v4);
      return USBPORT_Xdpc_End(Object, a2);
    }
  }
  KeSetEvent((PRKEVENT)(v50 + 4408), 0, 0);
  *(_DWORD *)(a2 + 296) = 0;
  v48 = Object[8];
  if ( *(_DWORD *)v48 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v48 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v48 + 4608), v4);
  USBPORT_Core_FlushCompletedAborts(Object);
  return USBPORT_Xdpc_End(Object, a2);
}
