/*
 * XREFs of ??_GCpu@@UEAAPEAXI@Z @ 0x18024C650
 * Callers:
 *     <none>
 * Callees:
 *     ??1Cpu@@UEAA@XZ @ 0x18025C950 (--1Cpu@@UEAA@XZ.c)
 */

Cpu *__fastcall Cpu::`scalar deleting destructor'(Cpu *this, char a2)
{
  Cpu::~Cpu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
