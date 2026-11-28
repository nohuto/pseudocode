/*
 * XREFs of ??$?4VStartImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VStartImpersonationActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartImpersonationActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18013D0AC
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18013EACC (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::IActionDef>::operator=<Microsoft::Diagnostics::StartImpersonationActionDef,std::default_delete<Microsoft::Diagnostics::StartImpersonationActionDef>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  _DWORD *v5; // rax
  std::_Ref_count_base *v7; // rcx

  v2 = *a2;
  v4 = 0LL;
  v5 = 0LL;
  if ( *a2 )
  {
    v5 = operator new(0x18uLL);
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_resource<Microsoft::Diagnostics::StartImpersonationActionDef *,std::default_delete<Microsoft::Diagnostics::StartImpersonationActionDef>>::`vftable';
    v4 = v2;
    *((_QWORD *)v5 + 2) = v2;
    *a2 = 0LL;
  }
  *a1 = v4;
  v7 = (std::_Ref_count_base *)a1[1];
  a1[1] = v5;
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  return a1;
}
