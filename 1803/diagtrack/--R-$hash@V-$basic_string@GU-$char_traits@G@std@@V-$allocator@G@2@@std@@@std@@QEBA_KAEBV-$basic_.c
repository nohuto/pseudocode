/*
 * XREFs of ??R?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180090708
 * Callers:
 *     ?TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalationWorkItemState@IActionDef@23@AEBVScenarioInst@23@@Z @ 0x18001B310 (-TryImpersonateFromTriggers@StartImpersonationActionDef@Diagnostics@Microsoft@@AEBAJAEAVEscalati.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::hash<std::wstring>::operator()(__int64 a1, const unsigned __int8 *a2)
{
  const unsigned __int8 *v2; // rax
  __int64 v3; // rdx

  v2 = a2;
  v3 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const unsigned __int8 **)v2;
  return std::_Hash_bytes(v2, 2 * v3);
}
