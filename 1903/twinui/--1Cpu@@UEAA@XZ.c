/*
 * XREFs of ??1Cpu@@UEAA@XZ @ 0x18025DB60
 * Callers:
 *     ??_GCpu@@UEAAPEAXI@Z @ 0x18024D8A0 (--_GCpu@@UEAAPEAXI@Z.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 *     _GamingOverlayExperienceManager::PerfDataCollectionThread_::_1_::dtor$2 @ 0x180253891 (_GamingOverlayExperienceManager--PerfDataCollectionThread_--_1_--dtor$2.c)
 * Callees:
 *     ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z @ 0x18025DBAC (--_G_COUNTER_BUFFER@@QEAAPEAXI@Z.c)
 */

void __fastcall Cpu::~Cpu(Cpu *this, unsigned int a2)
{
  _COUNTER_BUFFER *m_counterBuffer; // rcx
  _COUNTER_BUFFER *m_previousBuffer; // rcx

  this->__vftable = (Cpu_vtbl *)Cpu::`vftable';
  m_counterBuffer = this->m_counterBuffer;
  if ( m_counterBuffer )
    _COUNTER_BUFFER::`scalar deleting destructor'(m_counterBuffer, a2);
  m_previousBuffer = this->m_previousBuffer;
  if ( m_previousBuffer )
    _COUNTER_BUFFER::`scalar deleting destructor'(m_previousBuffer, a2);
  CloseHandle(this->m_cpuQuery);
}
