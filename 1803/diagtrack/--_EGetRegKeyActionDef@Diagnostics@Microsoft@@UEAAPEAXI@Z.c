/*
 * XREFs of ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DB1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1GetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800245B4 (--1GetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetRegKeyActionDef *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetRegKeyActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetRegKeyActionDef::~GetRegKeyActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
