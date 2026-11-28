/*
 * XREFs of ?_load@TipRegistryAggregateResultsStorage@details@tip@@AEAAXXZ @ 0x1800B0544
 * Callers:
 *     ??0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x1800AA6F0 (--0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 * Callees:
 *     RegGetValueA @ 0x180054430 (RegGetValueA.c)
 *     ?_Tidy@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEAAXXZ @ 0x1800954F0 (-_Tidy@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@detail.c)
 *     ??0?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAA@_KAEBU?$allocator@UAggregateReport@details@tip@@@details_abi@tip@@@Z @ 0x1800AA1D4 (--0-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@details_ab.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B0368 (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180104684 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

void __fastcall tip::details::TipRegistryAggregateResultsStorage::_load(
        tip::details::TipRegistryAggregateResultsStorage *this)
{
  PVOID v2; // rdi
  void *v3; // rdx
  PVOID *v4; // rbx
  void *v5; // rax
  PVOID pvData[2]; // [rsp+40h] [rbp-20h] BYREF
  void *v7; // [rsp+50h] [rbp-10h]
  DWORD pcbData; // [rsp+80h] [rbp+20h] BYREF
  DWORD pdwType; // [rsp+88h] [rbp+28h] BYREF
  HKEY hkey; // [rsp+90h] [rbp+30h] BYREF

  if ( *((_QWORD *)this + 1) )
  {
    tip::details::TipRegistryAggregateResultsStorage::_get_root_key(&hkey);
    pcbData = 0;
    pdwType = 3;
    if ( !RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, 0LL, &pcbData) )
    {
      std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>(
        (__int64 *)pvData,
        pcbData / 0x18uLL);
      v2 = pvData[0];
      RegGetValueA(hkey, 0LL, "data", 8u, &pdwType, pvData[0], &pcbData);
      v4 = (PVOID *)((char *)this + 16);
      if ( v4 != pvData )
      {
        std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Tidy(
          (__int64)v4,
          v3);
        v4[1] = pvData[1];
        v5 = v7;
        v7 = 0LL;
        v4[2] = v5;
        *v4 = v2;
        *(_OWORD *)pvData = 0LL;
      }
      std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Tidy(
        (__int64)pvData,
        v3);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hkey);
  }
}
