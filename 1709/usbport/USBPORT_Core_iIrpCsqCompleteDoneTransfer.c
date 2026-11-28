/*
 * XREFs of USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0013310
 * Callers:
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0014C40 (USBPORT_Core_UsbIocDpc_Worker.c)
 * Callees:
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0011560 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 */

void __fastcall USBPORT_Core_iIrpCsqCompleteDoneTransfer(ULONG_PTR *Object, ULONG_PTR a2, __int64 a3, KIRQL a4)
{
  ULONG_PTR v4; // r13
  __int64 v8; // r15
  __int64 v9; // rax
  ULONG_PTR v10; // r8
  int v11; // eax
  ULONG_PTR v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR v14; // rcx
  PIRP v15; // rax
  ULONG_PTR v16; // r8
  PIRP v17; // r12
  __int64 v18; // rdx
  ULONG_PTR v19; // r13
  KIRQL v20; // al
  __int64 v21; // rdx
  ULONG_PTR v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // r8
  int v27; // eax
  __int64 v28; // rcx
  _IRP *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  _IRP *v35; // rdx
  __int64 v36; // rcx
  ULONG_PTR v37; // rdx
  __int64 v38; // rcx
  KIRQL BugCheckParameter4; // [rsp+20h] [rbp-38h]

  v4 = Object[8];
  if ( *(_DWORD *)v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v8 = *(_QWORD *)(a2 + 232);
  if ( v8 )
    *(_DWORD *)(v8 + 4) = *(_DWORD *)(a2 + 200);
  v9 = *(_QWORD *)(a2 + 440);
  if ( *(_DWORD *)(v9 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a2 + 440), 0x66725045uLL, 0LL);
  v10 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)(v10 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x50456368uLL, 0LL);
  if ( *(_QWORD *)(a2 + 208) )
  {
    v11 = *(_DWORD *)(a2 + 216);
    v12 = Object[8];
    if ( v11 != 3 )
    {
      if ( v11 == 10 )
      {
        if ( *(_QWORD *)(v12 + 40) )
        {
          v33 = *(_QWORD *)(v12 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
          *(_DWORD *)v33 = 944853059;
          *(_QWORD *)(v33 + 8) = a2;
          *(_QWORD *)(v33 + 16) = *(_QWORD *)(a2 + 208);
          *(_QWORD *)(v33 + 24) = v8;
        }
        *(_DWORD *)(a2 + 216) = 8;
      }
      else
      {
        if ( v11 == 2 )
        {
          if ( *(_QWORD *)(v12 + 40) )
          {
            v34 = *(_QWORD *)(v12 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
            *(_DWORD *)v34 = 961630275;
            *(_QWORD *)(v34 + 8) = a2;
            *(_QWORD *)(v34 + 16) = *(_QWORD *)(a2 + 208);
            *(_QWORD *)(v34 + 24) = v8;
          }
          v35 = *(_IRP **)(a2 + 208);
          *(_DWORD *)(a2 + 216) = 0;
          USBPORT_Core_iCompleteDoneTransfer(Object, v35, a2, a3, a4);
          return;
        }
        if ( *(_QWORD *)(v12 + 40) )
        {
          v36 = *(_QWORD *)(v12 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
          *(_DWORD *)v36 = 1481723971;
          *(_QWORD *)(v36 + 8) = a2;
          *(_QWORD *)(v36 + 16) = *(_QWORD *)(a2 + 208);
          *(_QWORD *)(v36 + 24) = *(int *)(a2 + 216);
        }
      }
      if ( a3 )
        *(_DWORD *)(a3 + 296) = 0;
      USBPORT_ReleaseEpListLock(Object, a4);
      return;
    }
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 827412547;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = *(_QWORD *)(a2 + 208);
      *(_QWORD *)(v13 + 24) = v8;
    }
    if ( a3 )
      *(_DWORD *)(a3 + 296) = 0;
    v14 = Object[8];
    if ( *(_DWORD *)v14 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
    *(_DWORD *)(v14 + 4616) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v14 + 4608), a4);
    v15 = IoCsqRemoveIrp((PIO_CSQ)(v4 + 800), (PIO_CSQ_IRP_CONTEXT)(a2 + 576));
    v16 = Object[8];
    v17 = v15;
    if ( *(_QWORD *)(v16 + 40) )
    {
      v18 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v18 = 844189763;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = v15;
      *(_QWORD *)(v18 + 24) = v8;
    }
    v19 = Object[8];
    if ( *(_DWORD *)v19 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v19, 0x4F444648uLL, 0LL);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v19 + 4608));
    *(_DWORD *)(v19 + 4616) = 1;
    v21 = v20;
    if ( a3 )
      *(_DWORD *)(a3 + 296) = 1;
    v22 = Object[8];
    if ( v17 )
    {
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 860966979;
        *(_QWORD *)(v23 + 8) = a2;
        *(_QWORD *)(v23 + 16) = *(_QWORD *)(a2 + 208);
        *(_QWORD *)(v23 + 24) = v8;
      }
      v24 = *(_QWORD *)(a2 + 32);
      v25 = (_QWORD *)(a2 + 32);
      if ( *(_QWORD *)(v24 + 8) != a2 + 32 || (v26 = *(_QWORD **)(a2 + 40), (_QWORD *)*v26 != v25) )
        __fastfail(3u);
      *v26 = v24;
      *(_QWORD *)(v24 + 8) = v26;
      *v25 = 0LL;
      *(_QWORD *)(a2 + 40) = 0LL;
LABEL_33:
      BugCheckParameter4 = v21;
      v29 = *(_IRP **)(a2 + 208);
      *(_DWORD *)(a2 + 216) = 0;
      USBPORT_Core_iCompleteDoneTransfer(Object, v29, a2, a3, BugCheckParameter4);
      return;
    }
    v27 = *(_DWORD *)(a2 + 216);
    switch ( v27 )
    {
      case 2:
        if ( *(_QWORD *)(v22 + 40) )
        {
          v28 = *(_QWORD *)(v22 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
          *(_DWORD *)v28 = 877744195;
          *(_QWORD *)(v28 + 8) = a2;
          *(_QWORD *)(v28 + 16) = *(_QWORD *)(a2 + 208);
          *(_QWORD *)(v28 + 24) = v8;
        }
        goto LABEL_33;
      case 10:
        if ( *(_QWORD *)(v22 + 40) )
        {
          v30 = *(_QWORD *)(v22 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
          *(_DWORD *)v30 = 894521411;
          *(_QWORD *)(v30 + 8) = a2;
          *(_QWORD *)(v30 + 16) = *(_QWORD *)(a2 + 208);
          *(_QWORD *)(v30 + 24) = v8;
        }
        *(_DWORD *)(a2 + 216) = 8;
        break;
      case 3:
        if ( *(_QWORD *)(v22 + 40) )
        {
          v31 = *(_QWORD *)(v22 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
          *(_DWORD *)v31 = 911298627;
          *(_QWORD *)(v31 + 8) = a2;
          *(_QWORD *)(v31 + 16) = *(_QWORD *)(a2 + 208);
          *(_QWORD *)(v31 + 24) = v8;
        }
        *(_DWORD *)(a2 + 216) = 1;
        break;
      default:
        if ( *(_QWORD *)(v22 + 40) )
        {
          v32 = *(_QWORD *)(v22 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
          *(_DWORD *)v32 = 928075843;
          *(_QWORD *)(v32 + 8) = a2;
          *(_QWORD *)(v32 + 16) = *(_QWORD *)(a2 + 208);
          *(_QWORD *)(v32 + 24) = *(int *)(a2 + 216);
        }
        break;
    }
    if ( a3 )
      *(_DWORD *)(a3 + 296) = 0;
    USBPORT_ReleaseEpListLock(Object, v21);
  }
  else
  {
    v37 = Object[8];
    if ( *(_QWORD *)(v37 + 40) )
    {
      v38 = *(_QWORD *)(v37 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24)) & *(_DWORD *)(v37 + 32));
      *(_DWORD *)v38 = 1515278403;
      *(_QWORD *)(v38 + 8) = a2;
      *(_QWORD *)(v38 + 16) = v8;
      *(_QWORD *)(v38 + 24) = *(int *)(a2 + 216);
    }
    *(_DWORD *)(a2 + 216) = 0;
    USBPORT_Core_iCompleteDoneTransfer(Object, 0LL, a2, a3, a4);
  }
}
