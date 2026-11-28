/*
 * XREFs of ??4UserInformation@UserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x18008EF00
 * Callers:
 *     ?RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180092968 (-RemoveUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::UserInformation::operator=(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  std::wstring::operator=((_OWORD *)(a1 + 8), a2 + 8);
  std::wstring::operator=((_OWORD *)(a1 + 40), a2 + 40);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  return a1;
}
