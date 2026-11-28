/*
 * XREFs of FsLibInitializeIoPerfTelemetry @ 0x1C0234698
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C0234468 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     FsLibInitializeBucketsInfo @ 0x1C0234980 (FsLibInitializeBucketsInfo.c)
 */

void __fastcall FsLibInitializeIoPerfTelemetry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v11; // r15d
  SIZE_T v12; // rbx
  __int64 v13; // r14
  unsigned __int16 *v14; // rbp
  __int64 v15; // rcx
  __int64 v16; // r12
  int v17; // r8d
  unsigned int v18; // r10d
  unsigned int v19; // r9d
  unsigned int v20; // r12d
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 i; // rsi
  volatile __int64 *v27; // rbx
  void *v28; // rcx
  void *v29; // rcx
  int v30; // [rsp+80h] [rbp+8h]
  int v31; // [rsp+98h] [rbp+20h]
  unsigned int v32; // [rsp+A0h] [rbp+28h]
  unsigned int v33; // [rsp+A8h] [rbp+30h]
  unsigned int v34; // [rsp+B0h] [rbp+38h]
  int v35; // [rsp+C0h] [rbp+48h]
  int v36; // [rsp+C8h] [rbp+50h]

  v35 = NtfsNumberProcessors;
  v34 = 0;
  v33 = 0;
  v32 = 0;
  v11 = 0;
  v12 = 80LL * *(unsigned int *)(a2 + 8);
  memset(&TelemetryGlobalPerfContext, 0, 0xF0uLL);
  qword_1C0086A60 = MEMORY[0xFFFFF780000002E8];
  byte_1C0086A69 = MEMORY[0xFFFFF780000003C6] != 0;
  byte_1C0086A68 = *(_BYTE *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 24)
    || MEMORY[0xFFFFF780000002E8] < 0x80000u
    || !MEMORY[0xFFFFF780000003C6]
    || (TelemetryGlobalPerfContext = (__int64)ExAllocatePoolWithTag((POOL_TYPE)516, v12, 0x6554744Eu)) == 0 )
  {
LABEL_37:
    byte_1C0086A6A = 1;
    return;
  }
  dword_1C0086988 = *(_DWORD *)(a2 + 8);
  memset((void *)TelemetryGlobalPerfContext, 0, v12);
  v13 = 0LL;
  dword_1C008698C = 131075;
  if ( *(_DWORD *)(a2 + 8) )
  {
    while ( 1 )
    {
      v36 = v11;
      v31 = v11;
      v14 = (unsigned __int16 *)(TelemetryGlobalPerfContext + 80 * v13);
      v30 = v11;
      v15 = *(_DWORD *)(a1 + 8) <= (unsigned int)v13 ? 0LL : *(_QWORD *)a1 + 40 * v13;
      v16 = *(_QWORD *)a2 + 40 * v13;
      if ( !(unsigned __int8)FsLibInitializeBucketsInfo(
                               v15,
                               v16,
                               a3 + 24LL * ((unsigned int)v13 % 3),
                               TelemetryGlobalPerfContext + 80 * v13,
                               v35,
                               a8) )
        break;
      v17 = *(unsigned __int16 *)(v16 + 32);
      if ( v17 != v11 )
        v11 = *(unsigned __int16 *)(v16 + 32);
      v18 = *((_DWORD *)v14 + 11) + v32;
      if ( v17 != v36 )
        v18 = *((_DWORD *)v14 + 11);
      v19 = v14[2] + v33;
      v32 = v18;
      if ( v17 != v31 )
        v19 = v14[2];
      v20 = v14[1] + v34;
      v21 = v19;
      v33 = v19;
      if ( v17 != v30 )
        v20 = v14[1];
      v34 = v20;
      if ( dword_1C0086A28 > v19 )
        v21 = dword_1C0086A28;
      dword_1C0086A28 = v21;
      v22 = v20;
      if ( dword_1C0086A24 > v20 )
        v22 = dword_1C0086A24;
      dword_1C0086A24 = v22;
      v23 = v18;
      if ( (unsigned int)qword_1C0086A2C > v18 )
        v23 = qword_1C0086A2C;
      LODWORD(qword_1C0086A2C) = v23;
      v24 = *v14;
      if ( HIDWORD(qword_1C0086A2C) > v24 )
        v24 = HIDWORD(qword_1C0086A2C);
      v13 = (unsigned int)(v13 + 1);
      HIDWORD(qword_1C0086A2C) = v24;
      if ( (unsigned int)v13 >= *(_DWORD *)(a2 + 8) )
        goto LABEL_26;
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 8); i = (unsigned int)(i + 1) )
    {
      v27 = (volatile __int64 *)(TelemetryGlobalPerfContext + 80 * i);
      v28 = (void *)_InterlockedExchange64(v27 + 4, 0LL);
      if ( v28 )
        ExFreePoolWithTag(v28, 0);
      memset((void *)v27, 0, 0x50uLL);
    }
    v29 = (void *)_InterlockedExchange64(&TelemetryGlobalPerfContext, 0LL);
    if ( v29 )
      ExFreePoolWithTag(v29, 0);
    dword_1C0086A24 = 0;
    dword_1C0086A28 = 0;
    qword_1C0086A2C = 0LL;
    goto LABEL_37;
  }
LABEL_26:
  qword_1C0086A38 = 300 * a8;
  qword_1C0086A40 = 3600 * a8;
  v25 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)(v25 - 1) <= 0x1517F )
    qword_1C0086A38 = a8 * v25;
  qword_1C0086A50 = KeQueryPerformanceCounter(0LL).QuadPart;
  qword_1C0086A48 = qword_1C0086A50;
}
