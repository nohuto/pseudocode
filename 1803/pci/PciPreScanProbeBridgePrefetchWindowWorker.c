/*
 * XREFs of PciPreScanProbeBridgePrefetchWindowWorker @ 0x1C00075C0
 * Callers:
 *     PciPreScanReadBridgeWindow @ 0x1C00450FC (PciPreScanReadBridgeWindow.c)
 * Callees:
 *     PciProbeConfigRegistersRaw @ 0x1C0007780 (PciProbeConfigRegistersRaw.c)
 *     PciPreScanDisconnectDevice @ 0x1C0007888 (PciPreScanDisconnectDevice.c)
 *     WPP_RECORDER_SF_DDDdD @ 0x1C00082B0 (WPP_RECORDER_SF_DDDdD_ea_1C00082B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciPreScanProbeBridgePrefetchWindowWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rdi
  __int64 v4; // r9
  __int64 v5; // r8
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // rsi
  char v8; // r14
  unsigned int (__fastcall *v9)(__int64, ULONG_PTR, ULONG_PTR, __int16 *); // rax
  __int64 v10; // rcx
  __int64 v11; // r15
  int v12; // r8d
  int v13; // r9d
  __int16 v15; // [rsp+50h] [rbp-30h] BYREF
  __int16 v16; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v17[4]; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+64h] [rbp-1Ch] BYREF
  int v19; // [rsp+68h] [rbp-18h] BYREF
  _BYTE v20[4]; // [rsp+6Ch] [rbp-14h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-10h] BYREF
  __int16 v22; // [rsp+C8h] [rbp+48h] BYREF
  __int16 v23; // [rsp+D0h] [rbp+50h] BYREF
  char v24; // [rsp+D8h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a2 + 24);
  v3 = (_QWORD *)a2;
  v4 = *(unsigned int *)(a2 + 12);
  v5 = *(unsigned int *)(a2 + 8);
  LOBYTE(a2) = *(_BYTE *)(a2 + 16);
  PciPreScanDisconnectDevice(*v3, a2, v5, v4, 1, &v15, v2);
  PciProbeConfigRegistersRaw(*v3, *((unsigned int *)v3 + 2), *((unsigned int *)v3 + 3), &v24, &v22, 36, 2);
  *((_BYTE *)v3 + 18) = !v22
                     || (PciProbeConfigRegistersRaw(
                           *v3,
                           *((unsigned int *)v3 + 2),
                           *((unsigned int *)v3 + 3),
                           v17,
                           &v23,
                           38,
                           2),
                         !v23)
                     || (v24 & 1) != 0
                     && ((PciProbeConfigRegistersRaw(
                            *v3,
                            *((unsigned int *)v3 + 2),
                            *((unsigned int *)v3 + 3),
                            v20,
                            &v18,
                            40,
                            4),
                          !v18)
                      || (PciProbeConfigRegistersRaw(
                            *v3,
                            *((unsigned int *)v3 + 2),
                            *((unsigned int *)v3 + 3),
                            v21,
                            &v19,
                            44,
                            4),
                          !v19));
  v6 = *((unsigned int *)v3 + 3);
  v7 = *((unsigned int *)v3 + 2);
  v8 = v15;
  v9 = *(unsigned int (__fastcall **)(__int64, ULONG_PTR, ULONG_PTR, __int16 *))(*v3 + 40LL);
  v10 = *(_QWORD *)(*v3 + 8LL);
  v11 = v3[3];
  v16 = v15;
  if ( v9(v10, v7, v6, &v16) != 2 )
    KeBugCheckEx(0xC0u, v7, v6, 4uLL, 0LL);
  WPP_RECORDER_SF_DDDdD(v11, (unsigned __int8)v6 >> 5, v12, v13, 4, v7, v6 & 0x1F, (unsigned __int8)v6 >> 5, 1, v8);
  return 0LL;
}
