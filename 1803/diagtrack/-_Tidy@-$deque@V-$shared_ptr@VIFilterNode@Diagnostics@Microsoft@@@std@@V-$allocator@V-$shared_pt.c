/*
 * XREFs of ?_Tidy@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18012CF38
 * Callers:
 *     ?Parse@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18012BA60 (-Parse@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18012CFAC (-pop_back@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

void __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rdi
  char *v3; // rcx
  char *v4; // rcx

  while ( a1[4] )
    std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(a1);
  v2 = a1[2];
  while ( v2 )
  {
    --v2;
    v3 = *(char **)(a1[1] + 8 * v2);
    if ( v3 )
      std::_Deallocate(v3, 1uLL, 0x10uLL);
  }
  v4 = (char *)a1[1];
  if ( v4 )
    std::_Deallocate(v4, a1[2], 8uLL);
  a1[2] = 0LL;
  a1[1] = 0LL;
}
