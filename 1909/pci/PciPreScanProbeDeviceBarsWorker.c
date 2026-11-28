/*
 * XREFs of PciPreScanProbeDeviceBarsWorker @ 0x1C0007020
 * Callers:
 *     PciPreScanProbeDeviceBars @ 0x1C004AC94 (PciPreScanProbeDeviceBars.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDdDd @ 0x1C0007380 (WPP_RECORDER_SF_DDDdDd.c)
 *     WPP_RECORDER_SF_DDDdD @ 0x1C0007458 (WPP_RECORDER_SF_DDDdD.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciPreScanProbeDeviceBarsWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  ULONG_PTR v3; // rbx
  ULONG_PTR v5; // rsi
  __int64 v6; // r15
  unsigned __int8 v7; // r12
  char v8; // r14
  __int16 v9; // ax
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // r13
  ULONG_PTR v13; // rbx
  ULONG_PTR v14; // r14
  ULONG_PTR v15; // rbp
  void *v16; // r12
  unsigned int v17; // esi
  __int64 v18; // rcx
  unsigned int v19; // ebx
  unsigned int v20; // esi
  char v21; // bp
  unsigned int (__fastcall *v22)(__int64, _QWORD, _QWORD, unsigned __int16 *); // rax
  __int64 v23; // rcx
  __int64 v24; // r14
  unsigned __int8 v25; // r15
  int v26; // r9d
  unsigned __int16 v28; // [rsp+A8h] [rbp+10h] BYREF
  __int16 v29; // [rsp+B0h] [rbp+18h] BYREF
  unsigned __int16 v30; // [rsp+B8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  v3 = *(unsigned int *)(a2 + 36);
  v5 = *(unsigned int *)(a2 + 32);
  v6 = *(_QWORD *)(a2 + 48);
  v7 = *(_BYTE *)(a2 + 40);
  v8 = *(_BYTE *)(a2 + 41);
  if ( (*(unsigned int (__fastcall **)(_QWORD, ULONG_PTR, ULONG_PTR, unsigned __int16 *, int, int))(v2 + 32))(
         *(_QWORD *)(v2 + 8),
         v5,
         v3,
         &v28,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, (unsigned int)v5, (unsigned int)v3, 4uLL, 1uLL);
  v9 = v28 & 0xFBF8 | 0x400;
  if ( v8 )
    v9 = v28 & 0xFBFC | 0x400;
  v10 = *(_QWORD *)(v2 + 8);
  v29 = v9;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int16 *))(v2 + 40))(
         v10,
         (unsigned int)v5,
         (unsigned int)v3,
         &v29) != 2 )
    KeBugCheckEx(0xC0u, v5, v3, 4uLL, 0LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DDDdDd(
      v6,
      v28,
      v7,
      (unsigned __int8)v3 >> 5,
      4,
      v5,
      v3 & 0x1F,
      (unsigned __int8)v3 >> 5,
      v7,
      v28,
      v8);
  v11 = *(_QWORD *)(a2 + 24);
  v12 = *(_QWORD *)(a2 + 8);
  v13 = *(unsigned int *)(a2 + 36);
  v14 = *(unsigned int *)(a2 + 32);
  v15 = *(unsigned int *)(a2 + 20);
  v16 = *(void **)a2;
  v17 = 4 * *(_DWORD *)(a2 + 16);
  if ( (*(unsigned int (__fastcall **)(_QWORD, ULONG_PTR, ULONG_PTR, __int64, _DWORD, unsigned int))(v11 + 32))(
         *(_QWORD *)(v11 + 8),
         v14,
         v13,
         v12,
         *(_DWORD *)(a2 + 20),
         v17) != v17 )
    goto LABEL_21;
  memset(v16, 255, v17);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _DWORD, unsigned int))(v11 + 40))(
         *(_QWORD *)(v11 + 8),
         (unsigned int)v14,
         (unsigned int)v13,
         v16,
         v15,
         v17) != v17 )
    goto LABEL_20;
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _DWORD, unsigned int))(v11 + 32))(
         *(_QWORD *)(v11 + 8),
         (unsigned int)v14,
         (unsigned int)v13,
         v16,
         v15,
         v17) != v17 )
LABEL_21:
    KeBugCheckEx(0xC0u, v14, v13, v15, 1uLL);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, unsigned int))(v11 + 40))(
         *(_QWORD *)(v11 + 8),
         (unsigned int)v14,
         (unsigned int)v13,
         v12,
         v15,
         v17) != v17 )
LABEL_20:
    KeBugCheckEx(0xC0u, v14, v13, v15, 0LL);
  v18 = *(_QWORD *)(a2 + 24);
  v19 = *(_DWORD *)(a2 + 36);
  v20 = *(_DWORD *)(a2 + 32);
  v21 = v28;
  v22 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 *))(v18 + 40);
  v23 = *(_QWORD *)(v18 + 8);
  v24 = *(_QWORD *)(a2 + 48);
  v25 = *(_BYTE *)(a2 + 40);
  v30 = v28;
  if ( v22(v23, v20, v19, &v30) != 2 )
    KeBugCheckEx(0xC0u, v20, v19, 4uLL, 0LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DDDdD(
      v24,
      v25,
      (unsigned __int8)v19 >> 5,
      v26,
      4,
      v20,
      v19 & 0x1F,
      (unsigned __int8)v19 >> 5,
      v25,
      v21);
  return 0LL;
}
