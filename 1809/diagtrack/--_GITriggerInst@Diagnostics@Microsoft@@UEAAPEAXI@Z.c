/*
 * XREFs of ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801AFD30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801B1360 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ITriggerInst *__fastcall Microsoft::Diagnostics::ITriggerInst::`scalar deleting destructor'(
        Microsoft::Diagnostics::ITriggerInst *this,
        char a2)
{
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x288);
  return this;
}
