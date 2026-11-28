/*
 * XREFs of ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801AE130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AF7C4 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2)
{
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
