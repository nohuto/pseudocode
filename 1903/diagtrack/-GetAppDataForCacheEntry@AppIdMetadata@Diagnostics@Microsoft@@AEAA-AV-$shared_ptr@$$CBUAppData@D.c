/*
 * XREFs of ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800FBADC
 * Callers:
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FDF38 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800FDFEC (-QueryAppDataByPath@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Diagno.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800FE11C (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800FBBB0 (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?reset@?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x1800FF418 (-reset@-$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataForCacheEntry(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v5; // rdi
  __int64 v6; // rbp
  __int64 *AppDataFromAppInfo; // rax
  __int64 v8; // rcx
  _QWORD *result; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp+10h]

  v12 = *(_QWORD *)(a3 + 8);
  v5 = (_QWORD *)(v12 + 128);
  v6 = *(_QWORD *)(v12 + 128);
  if ( v6 && *(_QWORD *)(v6 + 104) && GetTickCount64() > *(_QWORD *)(v6 + 104) )
  {
    std::shared_ptr<Microsoft::Diagnostics::AppData const>::reset(v5);
    *(_BYTE *)(v12 + 152) = 0;
  }
  if ( !*(_BYTE *)(v12 + 152) )
  {
    *(_BYTE *)(v12 + 152) = 1;
    AppDataFromAppInfo = (__int64 *)Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(a1, v10, v12 + 24);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v5,
      AppDataFromAppInfo);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  v8 = *(_QWORD *)(v12 + 136);
  if ( v8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v8 = *(_QWORD *)(v12 + 136);
  }
  *a2 = *v5;
  result = a2;
  a2[1] = v8;
  return result;
}
