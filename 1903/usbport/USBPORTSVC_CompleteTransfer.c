/*
 * XREFs of USBPORTSVC_CompleteTransfer @ 0x1C0017760
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_iSetGlobalEndpointState @ 0x1C0005B2C (USBPORT_iSetGlobalEndpointState.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x1C0005B50 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0015200 (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     USBPORT_WmiLogEvent @ 0x1C00356D4 (USBPORT_WmiLogEvent.c)
 *     USBPORT_Split_iCompleteChildTransfer @ 0x1C00372FC (USBPORT_Split_iCompleteChildTransfer.c)
 */

__int64 __fastcall USBPORTSVC_CompleteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rdx
  __int64 v6; // r12
  __int64 v8; // r11
  __int64 v9; // r14
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  ULONG_PTR v17; // rax
  ULONG_PTR v18; // r15
  bool v19; // zf
  ULONG_PTR v20; // rsi
  int v21; // ecx
  ULONG_PTR v22; // rax
  ULONG_PTR v23; // r13
  int *v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  ULONG_PTR v30; // rsi
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // r9d
  BOOLEAN v34; // r15
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 result; // rax
  _QWORD *v39; // rcx
  __int64 v40; // rdx
  ULONG_PTR v41; // r13
  __int64 v42; // rcx
  int v43; // edx
  _QWORD *v44; // rcx
  __int64 v45; // rdx
  _QWORD *v46; // rax
  __int64 v47; // r8
  int v48; // r8d
  BOOLEAN inserted; // al
  int *v50; // rdi
  _QWORD *v51; // rbx
  _QWORD *v52; // rcx
  __int64 v53; // [rsp+50h] [rbp-88h]
  _QWORD *v54; // [rsp+58h] [rbp-80h]
  __int64 v55; // [rsp+60h] [rbp-78h]
  int v56[4]; // [rsp+70h] [rbp-68h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+80h] [rbp-58h] BYREF

  v5 = a1 - 7168;
  v6 = a4;
  if ( *(_DWORD *)(a1 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a1 - 7168, 0x4F444648uLL, 0LL);
  v8 = v5 + 2544;
  v9 = *(_QWORD *)(v5 + 16);
  v53 = v5 + 2544;
  v10 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 1416654179;
    *(_QWORD *)(v11 + 8) = a5;
    *(_QWORD *)(v11 + 16) = a4;
    *(_QWORD *)(v11 + 24) = a3;
  }
  v12 = a3 - 352;
  if ( *(_DWORD *)(a3 - 304) != 1131967060 )
    goto LABEL_79;
  v13 = *(_QWORD *)(v5 + 976);
  if ( v13 != v12 && v13 )
  {
    v8 = 0LL;
    v53 = 0LL;
  }
  _InterlockedOr((volatile signed __int32 *)(a3 - 244), 0x200u);
  v14 = *(_QWORD *)(v9 + 64);
  v15 = *(_QWORD *)(a3 - 120);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v16 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v16 = 1433431395;
    *(_QWORD *)(v16 + 8) = *(_QWORD *)(v5 + 976);
    *(_QWORD *)(v16 + 16) = v12;
    *(_QWORD *)(v16 + 24) = v15;
  }
  v17 = *(_QWORD *)(a3 + 88);
  if ( *(_DWORD *)(v17 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
  v18 = *(_QWORD *)(v17 + 24);
  if ( *(_DWORD *)(v18 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
  v19 = *(_DWORD *)(a3 - 300) == 2;
  *(_DWORD *)(a3 - 156) = a5;
  if ( v19 && a5 < *(_DWORD *)(a3 + 4) )
  {
    v39 = *(_QWORD **)(a3 + 128);
    v54 = v39;
    v55 = *(_QWORD *)(a3 + 80) + 464LL;
    if ( v39 != (_QWORD *)v55 )
    {
      do
      {
        v40 = *(_QWORD *)(v9 + 64);
        v41 = (ULONG_PTR)(v39 - 60);
        if ( *(_QWORD *)(v40 + 40) )
        {
          v42 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v42 = 812674403;
          *(_QWORD *)(v42 + 8) = v41;
          *(_QWORD *)(v42 + 16) = 0LL;
          *(_QWORD *)(v42 + 24) = 0LL;
        }
        USBPORT_AssertSig(v41, *(_DWORD *)(v41 + 48), 0x43787254u);
        v43 = *(_DWORD *)(v41 + 112);
        v39 = (_QWORD *)*v54;
        v54 = (_QWORD *)*v54;
        if ( (unsigned int)(v43 - 7) > 1 )
        {
          if ( v43 == 4 )
          {
            v44 = (_QWORD *)(v41 + 280);
            v45 = *(_QWORD *)(v41 + 280);
            if ( *(_QWORD *)(v45 + 8) != v41 + 280 )
              goto LABEL_78;
            v46 = *(_QWORD **)(v41 + 288);
            if ( (_QWORD *)*v46 != v44 )
              goto LABEL_78;
            *v46 = v45;
            *(_QWORD *)(v45 + 8) = v46;
            *v44 = 0LL;
            *(_QWORD *)(v41 + 288) = 0LL;
          }
          USBPORT_Core_iCompleteTransfer(v9, v53, v41, v6, 14, 12);
          v39 = v54;
        }
      }
      while ( v39 != (_QWORD *)v55 );
      v8 = v53;
    }
  }
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 2) != 0 )
  {
    v47 = *(_QWORD *)(a3 - 120);
    *(GUID *)v56 = GUID_USB_TRANSFER_TRACING;
    USBPORT_WmiLogEvent(
      131,
      (int)v56,
      v47,
      a5,
      "Transfer completed by miniport URB %p: devaddr=%d, func=%d, endpoint=%d",
      v47);
    v8 = v53;
  }
  v20 = *(_QWORD *)(v9 + 64);
  v21 = *(_DWORD *)v20;
  if ( *(_DWORD *)v20 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v20, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)(a3 - 304) != 1131967060 )
LABEL_79:
    KeBugCheckEx(0xFEu, 6uLL, a3 - 352, 0x43787254uLL, 0LL);
  if ( *(_DWORD *)(a3 - 300) == 2 )
    return USBPORT_Split_iCompleteChildTransfer(v9, v8, a3 - 352, (unsigned int)v6, 19, 9);
  v22 = *(_QWORD *)(a3 + 88);
  if ( *(_DWORD *)(v22 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v22, 0x66725045uLL, 0LL);
  v23 = *(_QWORD *)(v22 + 24);
  if ( *(_DWORD *)(v23 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v23, 0x50456368uLL, 0LL);
  v24 = *(int **)(v9 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v25 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_DWORD *)v25 = 812929908;
    *(_QWORD *)(v25 + 8) = v12;
    *(_QWORD *)(v25 + 16) = 19LL;
    *(_QWORD *)(v25 + 24) = 9LL;
    v24 = *(int **)(v9 + 64);
    v21 = *v24;
  }
  if ( v21 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v24, 0x4F444648uLL, 0LL);
  v26 = *(_DWORD *)(a3 - 240);
  if ( v26 == 1 || v26 == 4 )
    --v24[1092];
  v27 = ((unsigned __int8)*(_DWORD *)(a3 + 264) + 1) & 0xF;
  *(_DWORD *)(a3 + 264) = v27;
  v27 *= 2LL;
  *(_DWORD *)(a3 + 8 * v27 + 268) = 19;
  *(_DWORD *)(a3 + 8 * v27 + 272) = *(_DWORD *)(a3 - 240);
  *(_DWORD *)(a3 + 8 * v27 + 276) = 9;
  *(_DWORD *)(a3 - 240) = 9;
  *(_DWORD *)(a3 - 152) = v6;
  v28 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v28 + 40) )
  {
    v29 = *(_QWORD *)(v28 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
    *(_DWORD *)v29 = 812937315;
    *(_QWORD *)(v29 + 8) = v6;
    *(_QWORD *)(v29 + 16) = v23;
    *(_QWORD *)(v29 + 24) = v12;
  }
  v30 = v20 + 3000;
  if ( *(_DWORD *)(v30 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, v30, 0x63706458uLL, 0LL);
  v31 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v31 + 40) )
  {
    v32 = *(_QWORD *)(v31 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v31 + 24)) & *(_DWORD *)(v31 + 32));
    *(_DWORD *)v32 = 828994392;
    *(_QWORD *)(v32 + 8) = v30;
    *(_QWORD *)(v32 + 16) = 0LL;
    *(_QWORD *)(v32 + 24) = 0LL;
  }
  v33 = *(_DWORD *)(v30 + 316);
  if ( v33 != 1 )
  {
    if ( v33 != 2 )
    {
      if ( v33 == 3 )
      {
        v48 = 7;
LABEL_73:
        v33 = 4;
        goto LABEL_74;
      }
      if ( v33 <= 3 || v33 > 5 && v33 != 7 )
        goto LABEL_37;
    }
    v48 = 7;
LABEL_74:
    USBPORT_Xdpc_iSetState(v9, v30, v48, v33);
    goto LABEL_37;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) >= 0
    && WatchdogInformation.DpcWatchdogCount < 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    inserted = KeInsertQueueDpc((PRKDPC)(v30 + 88), 0LL, 0LL);
    v50 = *(int **)(v9 + 64);
    v34 = inserted;
    USBPORT_AssertSig((ULONG_PTR)v50, *v50, 0x4F444648u);
    ++v50[1520];
  }
  else
  {
    v34 = KeInsertQueueDpc((PRKDPC)(v30 + 24), 0LL, 0LL);
  }
  if ( !v34 )
  {
    v48 = 9;
    goto LABEL_73;
  }
  v35 = *(_QWORD *)(v9 + 64);
  if ( *(_QWORD *)(v35 + 40) )
  {
    v36 = *(_QWORD *)(v35 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v35 + 24)) & *(_DWORD *)(v35 + 32));
    *(_DWORD *)v36 = 812929912;
    *(_QWORD *)(v36 + 8) = v30;
    *(_QWORD *)(v36 + 16) = 7LL;
    *(_QWORD *)(v36 + 24) = 2LL;
  }
  v37 = ((unsigned __int8)*(_DWORD *)(v30 + 320) + 1) & 7;
  *(_DWORD *)(v30 + 320) = v37;
  v37 *= 2LL;
  *(_DWORD *)(v30 + 8 * v37 + 324) = 7;
  *(_DWORD *)(v30 + 8 * v37 + 328) = *(_DWORD *)(v30 + 316);
  *(_DWORD *)(v30 + 8 * v37 + 332) = 2;
  *(_DWORD *)(v30 + 316) = 2;
LABEL_37:
  result = *(unsigned int *)(a3 - 244);
  if ( (result & 1) != 0 && (*(_DWORD *)(v23 + 32) & 0x1000) != 0 )
  {
    v51 = (_QWORD *)(a3 - 40);
    v52 = *(_QWORD **)(v23 + 384);
    if ( *v52 != v23 + 376 )
LABEL_78:
      __fastfail(3u);
    v51[1] = v52;
    *v51 = v23 + 376;
    *v52 = v51;
    *(_QWORD *)(v23 + 384) = v51;
    return USBPORT_iSetGlobalEndpointState(v9, v23, 21LL);
  }
  return result;
}
