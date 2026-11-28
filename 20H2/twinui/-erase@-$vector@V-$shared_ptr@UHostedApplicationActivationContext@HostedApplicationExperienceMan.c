/*
 * XREFs of ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x18013C90C
 * Callers:
 *     _lambda_e650120656f4593f84dd441b0225cfdb_::operator() @ 0x180137018 (_lambda_e650120656f4593f84dd441b0225cfdb_--operator().c)
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18013936C (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180139AAC (-OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003B560 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rdi
  __int64 *v4; // rsi
  __int64 *v8; // rsi
  std::_Ref_count_base *v9; // rcx
  _QWORD *result; // rax

  v3 = *(__int64 **)(a1 + 8);
  v4 = (__int64 *)(a3 + 16);
  if ( (__int64 *)(a3 + 16) != v3 )
  {
    do
    {
      std::shared_ptr<ViewInfoAuto>::operator=(v4 - 2, v4);
      v4 += 2;
    }
    while ( v4 != v3 );
    v3 = *(__int64 **)(a1 + 8);
  }
  v8 = v3 - 2;
  do
  {
    v9 = (std::_Ref_count_base *)v8[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    v8 += 2;
  }
  while ( v8 != v3 );
  *(_QWORD *)(a1 + 8) -= 16LL;
  result = a2;
  *a2 = a3;
  return result;
}
