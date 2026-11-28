/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180015CF8
 * Callers:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180012A3C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18001C3F0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x180111334 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180015BC0 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?GetLocal@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUThreadLocalData@23@_N@Z @ 0x180015D90 (-GetLocal@-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUThrea.c)
 */

wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(bool allocate)
{
  wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData> *v1; // rbx
  wil::details_abi::ThreadLocalData *v2; // rdi
  __int64 v4; // rbx
  wil::details_abi::ThreadLocalData *Local; // rax
  const char *m_staticNameWithVersion; // rcx
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *data; // [rsp+38h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = 0LL;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    if ( !wil::details_abi::g_pProcessLocalData->m_data )
    {
      m_staticNameWithVersion = wil::details_abi::g_pProcessLocalData->m_staticNameWithVersion;
      data = 0LL;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
                  m_staticNameWithVersion,
                  &data) >= 0
        && !v1->m_data )
      {
        v1->m_data = data;
      }
    }
    v4 = (__int64)&v1->m_data->m_data & -(__int64)(v1->m_data != 0LL);
    if ( v4 )
    {
      Local = wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::GetLocal(
                (wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData> *)(v4 + 8),
                allocate);
      v2 = Local;
      if ( Local )
      {
        if ( !Local->failureSequenceId )
          Local->failureSequenceId = (volatile int *)(v4 + 4);
      }
    }
  }
  return v2;
}
