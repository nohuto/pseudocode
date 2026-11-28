/*
 * XREFs of FsLibInitializeIoPerfTelemetry @ 0x1C026841C
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C02681DC (NtfsInitializeIoPerfTelemetry.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 *     FsLibInitializeBucketsInfo @ 0x1C0268714 (FsLibInitializeBucketsInfo.c)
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
  int v8; // r13d
  SIZE_T v12; // rbx
  int v13; // r15d
  PVOID PoolWithTag; // rax
  unsigned int v15; // r14d
  unsigned __int16 *v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // r15
  int v19; // r8d
  unsigned int v20; // r11d
  unsigned int v21; // r10d
  unsigned int v22; // r9d
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  __int64 v27; // rcx
  unsigned int i; // esi
  volatile __int64 *v29; // rbx
  void *v30; // rcx
  void *v31; // rcx
  int v32; // [rsp+80h] [rbp+8h]
  int v33; // [rsp+98h] [rbp+20h]
  unsigned int v34; // [rsp+A0h] [rbp+28h]
  unsigned int v35; // [rsp+A8h] [rbp+30h]
  unsigned int v36; // [rsp+B0h] [rbp+38h]
  int v37; // [rsp+C0h] [rbp+48h]
  int v38; // [rsp+C8h] [rbp+50h]

  v8 = NtfsNumberProcessors;
  v36 = 0;
  v35 = 0;
  v34 = 0;
  v12 = 80LL * *(unsigned int *)(a2 + 8);
  v13 = 0;
  memset(&TelemetryGlobalPerfContext, 0, 0xF0uLL);
  qword_1C008EA40 = MEMORY[0xFFFFF780000002E8];
  byte_1C008EA49 = MEMORY[0xFFFFF780000003C6] != 0;
  byte_1C008EA48 = *(_BYTE *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 24)
    || MEMORY[0xFFFFF780000002E8] < 0x80000u
    || !MEMORY[0xFFFFF780000003C6]
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v12, 0x6554744Eu),
        (TelemetryGlobalPerfContext = (__int64)PoolWithTag) == 0) )
  {
LABEL_37:
    byte_1C008EA4A = 1;
    return;
  }
  dword_1C008E968 = *(_DWORD *)(a2 + 8);
  memset(PoolWithTag, 0, v12);
  v15 = 0;
  dword_1C008E96C = 131075;
  if ( *(_DWORD *)(a2 + 8) )
  {
    while ( 1 )
    {
      v37 = v13;
      v16 = (unsigned __int16 *)(TelemetryGlobalPerfContext + 80LL * v15);
      v38 = v13;
      v33 = v13;
      v32 = v13;
      v17 = *(_DWORD *)(a1 + 8) <= v15 ? 0LL : *(_QWORD *)a1 + 40LL * v15;
      v18 = *(_QWORD *)a2 + 40LL * v15;
      if ( !(unsigned __int8)FsLibInitializeBucketsInfo(
                               v17,
                               v18,
                               a3 + 24LL * (v15 % 3),
                               TelemetryGlobalPerfContext + 80LL * v15,
                               v8,
                               a8) )
        break;
      v19 = *(unsigned __int16 *)(v18 + 32);
      v13 = v19;
      if ( v19 == v37 )
        v13 = v37;
      v20 = *((_DWORD *)v16 + 11) + v34;
      if ( v19 != v38 )
        v20 = *((_DWORD *)v16 + 11);
      v21 = v16[2] + v35;
      v34 = v20;
      if ( v19 != v33 )
        v21 = v16[2];
      v22 = v16[1] + v36;
      v23 = v21;
      v35 = v21;
      if ( v19 != v32 )
        v22 = v16[1];
      v36 = v22;
      if ( HIDWORD(qword_1C008EA04) > v21 )
        v23 = HIDWORD(qword_1C008EA04);
      HIDWORD(qword_1C008EA04) = v23;
      v24 = v22;
      if ( (unsigned int)qword_1C008EA04 > v22 )
        v24 = qword_1C008EA04;
      LODWORD(qword_1C008EA04) = v24;
      v25 = v20;
      if ( (unsigned int)qword_1C008EA0C > v20 )
        v25 = qword_1C008EA0C;
      LODWORD(qword_1C008EA0C) = v25;
      v26 = *v16;
      if ( HIDWORD(qword_1C008EA0C) > v26 )
        v26 = HIDWORD(qword_1C008EA0C);
      ++v15;
      HIDWORD(qword_1C008EA0C) = v26;
      if ( v15 >= *(_DWORD *)(a2 + 8) )
        goto LABEL_26;
    }
    for ( i = 0; i < *(_DWORD *)(a2 + 8); ++i )
    {
      v29 = (volatile __int64 *)(TelemetryGlobalPerfContext + 80LL * i);
      v30 = (void *)_InterlockedExchange64(v29 + 4, 0LL);
      if ( v30 )
        ExFreePoolWithTag(v30, 0);
      memset((void *)v29, 0, 0x50uLL);
    }
    v31 = (void *)_InterlockedExchange64(&TelemetryGlobalPerfContext, 0LL);
    if ( v31 )
      ExFreePoolWithTag(v31, 0);
    qword_1C008EA04 = 0LL;
    qword_1C008EA0C = 0LL;
    goto LABEL_37;
  }
LABEL_26:
  qword_1C008EA18 = 300 * a8;
  qword_1C008EA20 = 3600 * a8;
  v27 = *(_QWORD *)(a1 + 16);
  if ( (unsigned __int64)(v27 - 1) <= 0x1517F )
    qword_1C008EA18 = a8 * v27;
  qword_1C008EA30 = KeQueryPerformanceCounter(0LL).QuadPart;
  qword_1C008EA28 = qword_1C008EA30;
}
