/*
 * XREFs of ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z @ 0x18025DBAC
 * Callers:
 *     ??1Cpu@@UEAA@XZ @ 0x18025DB60 (--1Cpu@@UEAA@XZ.c)
 *     ?InitializeCpuQuery@Cpu@@QEAAJXZ @ 0x18025DD0C (-InitializeCpuQuery@Cpu@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

_COUNTER_BUFFER *__fastcall _COUNTER_BUFFER::`scalar deleting destructor'(_COUNTER_BUFFER *this)
{
  void *Buffer; // rcx

  Buffer = this->Buffer;
  if ( Buffer )
    operator delete[](Buffer);
  operator delete(this);
  return this;
}
