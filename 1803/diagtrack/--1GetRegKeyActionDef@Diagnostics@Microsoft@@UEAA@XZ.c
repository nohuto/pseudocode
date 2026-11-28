/*
 * XREFs of ??1GetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800245B4
 * Callers:
 *     ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DB1A0 (--_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A8398 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::~GetRegKeyActionDef(
        Microsoft::Diagnostics::GetRegKeyActionDef *this)
{
  std::wstring::~wstring((unsigned __int64 *)this + 19);
  std::wstring::~wstring((unsigned __int64 *)this + 15);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
