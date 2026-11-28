/*
 * XREFs of ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z @ 0x180238CE8
 * Callers:
 *     ??1Cpu@@UEAA@XZ @ 0x180238C9C (--1Cpu@@UEAA@XZ.c)
 *     ?InitializeCpuQuery@Cpu@@QEAAJXZ @ 0x180238E90 (-InitializeCpuQuery@Cpu@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

void **__fastcall _COUNTER_BUFFER::`scalar deleting destructor'(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
    operator delete[](v2);
  operator delete(this);
  return this;
}
