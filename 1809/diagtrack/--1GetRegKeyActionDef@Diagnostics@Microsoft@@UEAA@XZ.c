/*
 * XREFs of ??1GetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800326F8
 * Callers:
 *     ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180103580 (--_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C72F8 (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::~GetRegKeyActionDef(
        Microsoft::Diagnostics::GetRegKeyActionDef *this)
{
  std::wstring::~wstring((__int64)this + 136);
  std::wstring::~wstring((__int64)this + 104);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
