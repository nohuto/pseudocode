/*
 * XREFs of ?GetPathLeaf@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV56@@Z @ 0x1801F99CC
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x1801F5578 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180096010 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180112178 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::GetPathLeaf(__int64 a1, _OWORD *a2)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax
  _WORD *v5; // rcx
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // r10
  const char *v10; // r9
  __int64 v11[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 >= 3 )
  {
    v5 = *(_WORD **)a1;
    if ( v5[v3 - 1] == 92 )
      v6 = v3 - 2;
    else
      v6 = -1LL;
    v7 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v5, v3, v6, 92);
    if ( v7 == -1 )
    {
      *a2 = *(_OWORD *)v9;
      return 1LL;
    }
    else
    {
      try
      {
        *a2 = *(_OWORD *)std::wstring_view::substr(v9, v11, v7 + 1, v8 - (v7 + 1));
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x550,
                               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                               v10);
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x541,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
