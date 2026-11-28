/*
 * XREFs of ?GetImpersonationSid@EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x180012FE4
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x18007258C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::GetImpersonationSid(__int64 a1)
{
  _OWORD *v1; // r8
  _OWORD *result; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  std::wstring::operator std::basic_string_view<unsigned short>(a1 + 24, &v3);
  result = v1;
  *v1 = v3;
  return result;
}
