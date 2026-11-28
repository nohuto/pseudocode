/*
 * XREFs of ??_GCpu@@UEAAPEAXI@Z @ 0x180226860
 * Callers:
 *     <none>
 * Callees:
 *     ??1Cpu@@UEAA@XZ @ 0x180236FCC (--1Cpu@@UEAA@XZ.c)
 */

Cpu *__fastcall Cpu::`scalar deleting destructor'(Cpu *this, char a2)
{
  Cpu::~Cpu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
