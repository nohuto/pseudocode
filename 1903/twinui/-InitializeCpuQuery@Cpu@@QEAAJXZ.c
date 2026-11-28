/*
 * XREFs of ?InitializeCpuQuery@Cpu@@QEAAJXZ @ 0x18025DD0C
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z @ 0x18025DBAC (--_G_COUNTER_BUFFER@@QEAAPEAXI@Z.c)
 *     ?TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z @ 0x18025DEF8 (-TmQueryPcwCounter@Cpu@@QEAAJPEAPEAU_COUNTER_BUFFER@@0PEAX@Z.c)
 */

HRESULT __fastcall Cpu::InitializeCpuQuery(Cpu *this)
{
  void **p_m_cpuQuery; // r14
  HRESULT result; // eax
  __int64 v4; // r8
  _COUNTER_BUFFER **p_m_counterBuffer; // rdi
  _COUNTER_BUFFER *m_counterBuffer; // rcx
  _COUNTER_BUFFER *m_previousBuffer; // rcx
  _COUNTER_BUFFER *v8; // rax
  _COUNTER_BUFFER *v9; // rbx
  _COUNTER_BUFFER *v10; // rax
  Cpu *v11; // rcx
  _COUNTER_BUFFER *v12; // rbx
  _COUNTER_BUFFER *v13; // rax
  _UNICODE_STRING instanceName; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING counterSet; // [rsp+50h] [rbp-28h] BYREF
  unsigned int id; // [rsp+80h] [rbp+8h] BYREF

  id = 0;
  p_m_cpuQuery = &this->m_cpuQuery;
  result = PcwCreateQuery(&this->m_cpuQuery, 0LL) | 0x10000000;
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&counterSet, L"Processor Information");
    RtlInitUnicodeString(&instanceName, L"*");
    LOBYTE(v4) = 1;
    result = PcwAddQueryItem(&id, *p_m_cpuQuery, v4, &counterSet, &instanceName, -1, 201392128LL, 0LL) | 0x10000000;
    if ( result >= 0 )
    {
      p_m_counterBuffer = &this->m_counterBuffer;
      m_counterBuffer = this->m_counterBuffer;
      if ( m_counterBuffer )
        _COUNTER_BUFFER::`scalar deleting destructor'(m_counterBuffer);
      m_previousBuffer = this->m_previousBuffer;
      if ( m_previousBuffer )
        _COUNTER_BUFFER::`scalar deleting destructor'(m_previousBuffer);
      v8 = (_COUNTER_BUFFER *)operator new(0x20uLL, &std::nothrow);
      v9 = v8;
      if ( v8 )
        memset_0(v8, 0, sizeof(_COUNTER_BUFFER));
      else
        v9 = 0LL;
      *p_m_counterBuffer = v9;
      v10 = (_COUNTER_BUFFER *)operator new(0x20uLL, &std::nothrow);
      v12 = v10;
      if ( v10 )
        memset_0(v10, 0, sizeof(_COUNTER_BUFFER));
      else
        v12 = 0LL;
      v13 = *p_m_counterBuffer;
      this->m_previousBuffer = v12;
      if ( v13 && v12 )
      {
        v13->Buffer = 0LL;
        this->m_previousBuffer->Buffer = 0LL;
        return Cpu::TmQueryPcwCounter(v11, &this->m_counterBuffer, &this->m_previousBuffer, *p_m_cpuQuery);
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return result;
}
