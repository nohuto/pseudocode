/*
 * XREFs of ??1?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800ADB98
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x1800DE8C0 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18011DDB0 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData>::~ProcessLocalStorage<wil::details_abi::FeatureStateData>(
        wil::details_abi::ProcessLocalStorage<wil::details_abi::FeatureStateData> *this)
{
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *m_data; // rcx

  m_data = this->m_data;
  if ( m_data )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(m_data);
}
