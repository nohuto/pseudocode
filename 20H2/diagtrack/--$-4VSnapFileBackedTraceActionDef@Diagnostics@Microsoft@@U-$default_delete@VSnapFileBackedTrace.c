/*
 * XREFs of ??$?4VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV?$unique_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@U?$default_delete@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1802009E8
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x180201728 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@1@@Z @ 0x180021938 (--$_Set_ptr_rep_and_enable_shared@U_ExceptionHolder@details@Concurrency@@@-$shared_ptr@U_Excepti.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::IActionDef>::operator=<Microsoft::Diagnostics::SnapFileBackedTraceActionDef,std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rdi
  std::_Ref_count_base *v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v8; // [rsp+40h] [rbp+8h]

  v2 = *a2;
  v7 = 0LL;
  if ( v2 )
  {
    v8 = operator new(0x18uLL);
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_resource<Microsoft::Diagnostics::SnapFileBackedTraceActionDef *,std::default_delete<Microsoft::Diagnostics::SnapFileBackedTraceActionDef>>::`vftable';
    *((_QWORD *)v8 + 2) = v2;
    std::shared_ptr<Concurrency::details::_ExceptionHolder>::_Set_ptr_rep_and_enable_shared<Concurrency::details::_ExceptionHolder>(
      &v7,
      v2,
      (__int64)v8);
    *a2 = 0LL;
  }
  *a1 = v7;
  v5 = (std::_Ref_count_base *)a1[1];
  a1[1] = *((_QWORD *)&v7 + 1);
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
