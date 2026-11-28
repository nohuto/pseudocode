/*
 * XREFs of ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B1C1C
 * Callers:
 *     ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022C278 (-FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x1801B0194 (-GetMsaIdentityProperty@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::SetUserSid(__int64 a1, __int64 a2)
{
  __int64 *MsaIdentityProperty; // rax
  __int64 *v4; // rax
  WCHAR v5; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-28h]
  WCHAR v7; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-18h]

  std::wstring::operator=((_OWORD *)(a1 + 288), a2);
  if ( (dword_180386498 & 0x20) != 0 )
  {
    MsaIdentityProperty = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(a1, &v5, 0);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      (_QWORD *)(a1 + 416),
      MsaIdentityProperty);
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    v4 = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetMsaIdentityProperty(a1, &v7, 1);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      (_QWORD *)(a1 + 432),
      v4);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
}
