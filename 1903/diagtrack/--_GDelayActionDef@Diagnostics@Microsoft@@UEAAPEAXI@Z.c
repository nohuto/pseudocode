/*
 * XREFs of ??_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025A2C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801637E8 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DelayActionDef *__fastcall Microsoft::Diagnostics::DelayActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::DelayActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
