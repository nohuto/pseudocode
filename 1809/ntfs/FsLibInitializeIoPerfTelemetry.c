/*
 * XREFs of FsLibInitializeIoPerfTelemetry @ 0x1C025FEC0
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C025FC90 (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     FsLibInitializeBucketsInfo @ 0x1C02601B4 (FsLibInitializeBucketsInfo.c)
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
  PVOID PoolWithTag; // rax
  __int64 v14; // r14
  unsigned __int16 *v15; // rbp
  __int64 v16; // rcx
  __int64 v17; // r12
  int v18; // r8d
  unsigned int v19; // r10d
  unsigned int v20; // r9d
  unsigned int v21; // r12d
  int v22; // ecx
  int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  __int64 v26; // rcx
  __int64 i; // rsi
  volatile __int64 *v28; // rbx
  void *v29; // rcx
  void *v30; // rcx
  int v31; // [rsp+80h] [rbp+8h]
  int v32; // [rsp+98h] [rbp+20h]
  unsigned int v33; // [rsp+A0h] [rbp+28h]
  unsigned int v34; // [rsp+A8h] [rbp+30h]
  unsigned int v35; // [rsp+B0h] [rbp+38h]
  int v36; // [rsp+C0h] [rbp+48h]
  int v37; // [rsp+C8h] [rbp+50h]

  v36 = NtfsNumberProcessors;
  v35 = 0;
  v34 = 0;
  v33 = 0;
  v11 = 0;
  v12 = 80LL * *(unsigned int *)(a2 + 8);
  memset(&TelemetryGlobalPerfContext, 0, 0xF0uLL);
  qword_1C008FB60 = MEMORY[0xFFFFF780000002E8];
  byte_1C008FB69 = MEMORY[0xFFFFF780000003C6] != 0;
  byte_1C008FB68 = *(_BYTE *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 24)
    || MEMORY[0xFFFFF780000002E8] < 0x80000u
    || !MEMORY[0xFFFFF780000003C6]
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v12, 0x6554744Eu),
        (TelemetryGlobalPerfContext = (__int64)PoolWithTag) == 0) )
  {
LABEL_37:
    byte_1C008FB6A = 1;
    return;
  }
  dword_1C008FA88 = *(_DWORD *)(a2 + 8);
  memset(PoolWithTag, 0, v12);
  v14 = 0LL;
  dword_1C008FA8C = 131075;
  if ( *(_DWORD *)(a2 + 8) )
  {
    while ( 1 )
    {
      v37 = v11;
      v32 = v11;
      v15 = (unsigned __int16 *)(TelemetryGlobalPerfContext + 80 * v14);
      v31 = v11;
      v16 = *(_DWORD *)(a1 + 8) <= (unsigned int)v14 ? 0LL : *(_QWORD *)a1 + 40 * v14;
      v17 = *(_QWORD *)a2 + 40 * v14;
      if ( !(unsigned __int8)FsLibInitializeBucketsInfo(
                               v16,
                               v17,
                               a3 + 24LL * ((unsigned int)v14 % 3),
                               TelemetryGlobalPerfContext + 80 * v14,
                               v36,
                               a8) )
        break;
      v18 = *(unsigned __int16 *)(v17 + 32);
      if ( v18 != v11 )
        v11 = *(unsigned __int16 *)(v17 + 32);
      v19 = *((_DWORD *)v15 + 11) + v33;
      if ( v18 != v37 )
        v19 = *((_DWORD *)v15 + 11);
      v20 = v15[2] + v34;
      v33 = v19;
      if ( v18 != v32 )
        v20 = v15[2];
      v21 = v15[1] + v35;
      v22 = v20;
      v34 = v20;
      if ( v18 != v31 )
        v21 = v15[1];
      v35 = v21;
      if ( dword_1C008FB28 > v20 )
        v22 = dword_1C008FB28;
      dword_1C008FB28 = v22;
      v23 = v21;
      if ( dword_1C008FB24 > v21 )
        v23 = dword_1C008FB24;
      dword_1C008FB24 = v23;
      v24 = v19;
      if ( (unsigned int)qword_1C008FB2C > v19 )
        v24 = qword_1C008FB2C;
      LODWORD(qword_1C008FB2C) = v24;
      v25 = *v15;
      if ( HIDWORD(qword_1C008FB2C) > v25 )
        v25 = HIDWORD(qword_1C008FB2C);
      v14 = (unsigned int)(v14 + 1);
      HIDWORD(qword_1C008FB2C) = v25;
      if ( (unsigned int)v14 >= *(_DWORD *)(a2 + 8) )
        goto LABEL_26;
    }
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 8); i = (unsigned int)(i + 1) )
    {
      v28 = (volatile __int64 *)(TelemetryGlobalPerfContext + 80 * i);
      v29 = (void *)_InterlockedExchange64(v28 + 4, 0LL);
      if ( v29 )
        ExFreePoolWithTag(v29, 0);
      memset((void *)v28, 0, 0x50uLL);
    }
    v30 = (void *)_InterlockedExchange64(&TelemetryGlobalPerfContext, 0LL);
    if ( v30 )
      ExFreePoolWithTag(v30, 0);
    dword_1C008FB24 = 0;
    dword_1C008FB28 = 0;
    qword_1C008FB2C = 0LL;
    goto LABEL_37;
  }
LABEL_26:
  qword_1C008FB38 = 300 * a8;
  qword_1C008FB40 = 3600 * a8;
  v26 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)(v26 - 1) <= 0x1517F )
    qword_1C008FB38 = a8 * v26;
  qword_1C008FB50 = KeQueryPerformanceCounter(0LL).QuadPart;
  qword_1C008FB48 = qword_1C008FB50;
}
