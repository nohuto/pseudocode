/*
 * XREFs of ??_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C7550
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C72F8 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetKernelDumpActionDef *__fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::GetKernelDumpActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
