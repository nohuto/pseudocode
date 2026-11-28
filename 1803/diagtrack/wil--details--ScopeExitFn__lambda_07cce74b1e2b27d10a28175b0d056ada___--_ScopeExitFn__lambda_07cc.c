/*
 * XREFs of wil::details::ScopeExitFn__lambda_07cce74b1e2b27d10a28175b0d056ada___::_ScopeExitFn__lambda_07cce74b1e2b27d10a28175b0d056ada___ @ 0x180109EF8
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$9 @ 0x18010CD73 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::ScopeExitFn__lambda_07cce74b1e2b27d10a28175b0d056ada___::_ScopeExitFn__lambda_07cce74b1e2b27d10a28175b0d056ada___(
        __int64 a1)
{
  const WCHAR *v1; // rcx
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = (const WCHAR *)lpName;
    if ( (unsigned __int64)qword_1802D6048 >= 8 )
      v1 = lpName[0];
    return SetEnvironmentVariableW(v1, 0LL);
  }
  return result;
}
