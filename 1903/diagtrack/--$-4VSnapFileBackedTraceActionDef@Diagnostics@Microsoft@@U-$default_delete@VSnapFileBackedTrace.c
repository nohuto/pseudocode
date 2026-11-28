/*
 * XREFs of ??$?4VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18016276C
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1801644D8 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::IActionDef>::operator=<Microsoft::Diagnostics::SnapFileBackedTraceActionDef,std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rdi
  _DWORD *v5; // rax
  std::_Ref_count_base *v6; // rcx

  v2 = *a2;
  if ( *a2 )
  {
    v5 = operator new(0x18uLL);
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_resource<Microsoft::Diagnostics::SnapFileBackedTraceActionDef *,std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>>::`vftable';
    *((_QWORD *)v5 + 2) = v2;
    *a2 = 0LL;
  }
  else
  {
    v5 = 0LL;
    v2 = 0LL;
  }
  *a1 = v2;
  v6 = (std::_Ref_count_base *)a1[1];
  a1[1] = v5;
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  return a1;
}
