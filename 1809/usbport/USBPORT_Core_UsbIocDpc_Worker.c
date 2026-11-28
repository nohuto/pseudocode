/*
 * XREFs of USBPORT_Core_UsbIocDpc_Worker @ 0x1C000FDD0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000B220 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000B4F0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000BD7C (USBPORT_EndpointFromHandle.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_Core_InitTimeout @ 0x1C0012310 (USBPORT_Core_InitTimeout.c)
 *     USBPORT_Xdpc_End @ 0x1C0012530 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C00127A0 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0012C00 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Core_iClearTTBufferComplete @ 0x1C00393FC (USBPORT_Core_iClearTTBufferComplete.c)
 *     USBPORT_IsLinked @ 0x1C0039518 (USBPORT_IsLinked.c)
 *     USBPORT_ClearTtBuffer @ 0x1C003D4AC (USBPORT_ClearTtBuffer.c)
 */

__int64 __fastcall USBPORT_Core_UsbIocDpc_Worker(_QWORD *Object, __int64 a2, KIRQL a3)
{
  __int64 v3; // r15
  KIRQL v4; // r12
  ULONG_PTR v7; // r13
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG_PTR v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD **v16; // r14
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _QWORD *v20; // rcx
  ULONG_PTR v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // r12
  ULONG_PTR v25; // rdi
  KIRQL v26; // al
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rdx
  int v30; // ecx
  __int64 v31; // rcx
  ULONG_PTR v32; // r10
  __int64 v33; // rax
  _QWORD *v34; // rcx
  ULONG_PTR *v35; // rax
  ULONG_PTR v36; // r12
  __int64 v37; // r9
  _QWORD *v38; // rdx
  _QWORD *v39; // rcx
  __int64 v40; // r8
  __int64 *v41; // r9
  __int64 v42; // r11
  _QWORD *v43; // rax
  __int64 v44; // rcx
  _QWORD *v45; // rax
  _QWORD *v46; // rax
  int v47; // edi
  ULONG_PTR v48; // [rsp+70h] [rbp+8h]
  KIRQL v49; // [rsp+80h] [rbp+18h]

  v49 = a3;
  v3 = Object[8];
  v4 = a3;
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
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
  v11 = Object[8];
  if ( v10 == v3 + 4432 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v12 = 828859000;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = Object;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    v13 = 0LL;
  }
  else
  {
    v13 = v10 - 16;
    if ( *(_QWORD *)(v11 + 40) )
    {
      v31 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v31 = 845636216;
      *(_QWORD *)(v31 + 8) = v13;
      *(_QWORD *)(v31 + 16) = Object;
      *(_QWORD *)(v31 + 24) = 0LL;
    }
    if ( *(_DWORD *)(v13 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, v13, 0x43787254uLL, 0LL);
  }
  *(_QWORD *)(a2 + 232) = v13;
  v14 = Object[8];
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 811822921;
    *(_QWORD *)(v15 + 8) = 0LL;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = a2;
  }
  v16 = (_QWORD **)(v3 + 4392);
  while ( 1 )
  {
    v17 = *v16;
    if ( *v16 == v16 )
      break;
    if ( (_QWORD **)v17[1] != v16 || (v20 = (_QWORD *)*v17, *(_QWORD **)(*v17 + 8LL) != v17) )
LABEL_54:
      __fastfail(3u);
    *v16 = v20;
    v21 = (ULONG_PTR)(v17 - 37);
    v20[1] = v16;
    *v17 = 0LL;
    v17[1] = 0LL;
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
      v32 = USBPORT_EndpointFromHandle(*(_QWORD *)(v21 + 440));
      v48 = v32;
      v33 = *(_QWORD *)v24;
      if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 )
        goto LABEL_54;
      v34 = *(_QWORD **)(v21 + 320);
      if ( *v34 != v24 )
        goto LABEL_54;
      *v34 = v33;
      *(_QWORD *)(v33 + 8) = v34;
      v35 = *(ULONG_PTR **)(v32 + 400);
      if ( *v35 != v32 + 392 )
        goto LABEL_54;
      *(_QWORD *)v24 = v32 + 392;
      *(_QWORD *)(v21 + 320) = v35;
      *v35 = v24;
      *(_QWORD *)(v32 + 400) = v24;
      v36 = v32 + 376;
      v37 = *(_QWORD *)(v32 + 376);
      if ( v37 != v32 + 376 )
      {
        do
        {
          v21 = v37 - 312;
          if ( !(unsigned __int8)USBPORT_IsLinked(v37 - 312 + 296) )
            break;
          v42 = *v39;
          if ( *(_QWORD **)(*v39 + 8LL) != v39 )
            goto LABEL_54;
          v43 = (_QWORD *)v39[1];
          if ( (_QWORD *)*v43 != v39 )
            goto LABEL_54;
          *v43 = v42;
          *(_QWORD *)(v42 + 8) = v43;
          *v39 = 0LL;
          v39[1] = 0LL;
          v44 = *v41;
          v37 = v44;
          if ( *(_QWORD **)(v44 + 8) != v38 )
            goto LABEL_54;
          v45 = (_QWORD *)v38[1];
          if ( (_QWORD *)*v45 != v38 )
            goto LABEL_54;
          *v45 = v44;
          *(_QWORD *)(v44 + 8) = v45;
          v46 = *(_QWORD **)(v40 + 8);
          if ( *v46 != v40 )
            goto LABEL_54;
          *v38 = v40;
          v38[1] = v46;
          *v46 = v38;
          *(_QWORD *)(v40 + 8) = v38;
        }
        while ( v44 != v36 );
      }
      if ( ((*(_DWORD *)(v32 + 96) - 12) & 0xFFFFFFFD) != 0 )
      {
        v4 = v49;
      }
      else
      {
        USBPORT_iSetGlobalEndpointStateTx(Object, v32, 22LL, 0LL, 0LL, 0LL);
        *(_DWORD *)(a2 + 296) = 0;
        USBPORT_ReleaseEpListLock((__int64)Object, v49);
        v47 = USBPORT_ClearTtBuffer(Object, *(_QWORD *)(v21 + 256), v48, 0LL);
        v49 = USBPORT_TxAcquireLock((__int64)Object, a2);
        v4 = v49;
        if ( v47 != 259 )
          USBPORT_Core_iClearTTBufferComplete(Object, v48, 0LL);
      }
    }
    else
    {
      USBPORT_Core_iIrpCsqCompleteDoneTransfer(Object);
      v25 = Object[8];
      if ( *(_DWORD *)v25 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, v25, 0x4F444648uLL, 0LL);
      v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v25 + 4608));
      *(_DWORD *)(v25 + 4616) = 1;
      v4 = v26;
      v49 = v26;
      *(_DWORD *)(a2 + 296) = 1;
    }
    if ( *(_DWORD *)v7 != 1869444181 )
      KeBugCheckEx(0xFEu, 6uLL, v7, 0x6F6D7455uLL, 0LL);
    v27 = MEMORY[0xFFFFF78000000320];
    v28 = Object[8];
    if ( *(_QWORD *)(v28 + 40) )
    {
      v29 = *(_QWORD *)(v28 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
      *(_QWORD *)(v29 + 8) = SHIDWORD(v27);
      *(_QWORD *)(v29 + 16) = (unsigned int)v27;
      *(_DWORD *)v29 = 1265593716;
      *(_QWORD *)(v29 + 24) = v7;
    }
    v30 = *(_DWORD *)(v7 + 16);
    if ( v30 && v30 != 2 && v27 > *(_QWORD *)(v7 + 40) )
    {
      *(_DWORD *)(v7 + 16) = 2;
      USBPORT_Xdpc_iSignal((__int64)Object, (_DWORD *)a2);
      *(_DWORD *)(a2 + 296) = 0;
      USBPORT_ReleaseEpListLock((__int64)Object, v4);
      return USBPORT_Xdpc_End(Object, a2);
    }
  }
  KeSetEvent((PRKEVENT)(v3 + 4408), 0, 0);
  *(_DWORD *)(a2 + 296) = 0;
  v18 = Object[8];
  if ( *(_DWORD *)v18 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v18 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v18 + 4608), v4);
  USBPORT_Core_FlushCompletedAborts(Object);
  return USBPORT_Xdpc_End(Object, a2);
}
