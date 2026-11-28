/*
 * XREFs of ??_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z @ 0x1801F7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1801F8028 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 */

MbaeCdmaIdHardwareIdGenerator *__fastcall MbaeCdmaIdHardwareIdGenerator::`scalar deleting destructor'(
        MbaeCdmaIdHardwareIdGenerator *this,
        char a2)
{
  MbaeHardwareIdGeneratorBase::~MbaeHardwareIdGeneratorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
