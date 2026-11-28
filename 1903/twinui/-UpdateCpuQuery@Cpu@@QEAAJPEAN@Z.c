/*
 * XREFs of ?UpdateCpuQuery@Cpu@@QEAAJPEAN@Z @ 0x18025E06C
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?CalcProcessorUtilityPercentage@Cpu@@QEAAN_K0@Z @ 0x18025DBE8 (-CalcProcessorUtilityPercentage@Cpu@@QEAAN_K0@Z.c)
 *     ?ParseBuffer@Cpu@@QEAAJPEAXPEAKPEAPEAU_PCW_INSTANCE_BUFFER@@@Z @ 0x18025DE88 (-ParseBuffer@Cpu@@QEAAJPEAXPEAKPEAPEAU_PCW_INSTANCE_BUFFER@@@Z.c)
 */

__int64 __fastcall Cpu::UpdateCpuQuery(Cpu *this, long double *cpuUsage)
{
  _COUNTER_BUFFER *m_counterBuffer; // rdx
  Cpu *v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // r10
  _PCW_INSTANCE_BUFFER *v6; // rsi
  __int64 v7; // r12
  _PCW_INSTANCE_BUFFER *v8; // r14
  double *v9; // rdi
  int v10; // eax
  unsigned int *v11; // r15
  int v12; // ebx
  unsigned int *v13; // r13
  unsigned int *v14; // r15
  unsigned int *v15; // r13
  unsigned int group; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+24h] [rbp-24h]
  unsigned int parkingStatus; // [rsp+28h] [rbp-20h] BYREF
  _PCW_INSTANCE_BUFFER *instance; // [rsp+30h] [rbp-18h] BYREF
  _PCW_INSTANCE_BUFFER *previousInstance; // [rsp+38h] [rbp-10h] BYREF
  unsigned int instanceCount; // [rsp+90h] [rbp+48h] BYREF
  long double *v23; // [rsp+98h] [rbp+50h]
  unsigned int previousInstanceCount; // [rsp+A0h] [rbp+58h] BYREF
  unsigned int processor; // [rsp+A8h] [rbp+60h] BYREF

  v23 = cpuUsage;
  m_counterBuffer = this->m_counterBuffer;
  instance = 0LL;
  previousInstance = 0LL;
  processor = 0;
  group = 0;
  v4 = Cpu::ParseBuffer(this, m_counterBuffer, &instanceCount, &instance);
  if ( !v4 )
  {
    v18 = Cpu::ParseBuffer(v3, *(void **)(v5 + 24), &previousInstanceCount, &previousInstance);
    v4 = v18;
    if ( !v18 && previousInstanceCount == instanceCount && instanceCount )
    {
      v6 = instance;
      v7 = instanceCount;
      v8 = previousInstance;
      v9 = v23;
      do
      {
        v10 = swscanf_s(v6->Name, L"%u,%u", &group, &processor);
        v11 = (unsigned int *)((char *)&v6->TotalSize + v6->CountersOffset);
        v12 = v10;
        v13 = (unsigned int *)((char *)&v8->TotalSize + v8->CountersOffset);
        memcpy_s(&parkingStatus, 4uLL, v11 + 2, *((unsigned __int16 *)v11 + 3));
        v14 = (unsigned int *)((char *)v11 + *v11);
        v15 = (unsigned int *)((char *)v13 + *v13);
        if ( !v12 )
          *v9 = fmin(
                  100.0,
                  Cpu::CalcProcessorUtilityPercentage(
                    (Cpu *)*v14,
                    *((_QWORD *)v14 + 1) - *((_QWORD *)v15 + 1),
                    *(unsigned int *)((char *)v14 + *v14 + 8) - *(unsigned int *)((char *)v15 + *v15 + 8)));
        v8 = (_PCW_INSTANCE_BUFFER *)((char *)v8 + v8->TotalSize);
        v6 = (_PCW_INSTANCE_BUFFER *)((char *)v6 + v6->TotalSize);
        --v7;
      }
      while ( v7 );
      return v18;
    }
  }
  return v4;
}
