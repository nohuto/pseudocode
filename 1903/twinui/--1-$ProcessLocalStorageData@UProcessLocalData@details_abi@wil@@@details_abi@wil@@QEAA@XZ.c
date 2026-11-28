/*
 * XREFs of ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x18010FC64
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x180110A80 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x18010FF00 (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *this)
{
  wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData> *p_threads; // rdi
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *v3; // r14
  wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node *volatile v4; // rbp
  wil::details_abi::ThreadLocalData *p_value; // rbx
  HANDLE ProcessHeap; // rax
  void *m_ptr; // rcx
  void *v8; // rcx
  void *v9; // rcx

  p_threads = &this->m_data.threads;
  v3 = this + 1;
  while ( p_threads != (wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData> *)v3 )
  {
    v4 = p_threads->m_hashArray[0];
    while ( v4 )
    {
      p_value = &v4->value;
      v4 = v4->pNext;
      wil::details_abi::ThreadLocalData::Clear(p_value);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, p_value);
    }
    p_threads->m_hashArray[0] = 0LL;
    p_threads = (wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData> *)((char *)p_threads + 8);
  }
  m_ptr = this->m_value.m_semaphoreHigh.m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
  v8 = this->m_value.m_semaphore.m_ptr;
  if ( v8 )
    wil::details::CloseHandle(v8);
  v9 = this->m_mutex.m_ptr;
  if ( v9 )
    wil::details::CloseHandle(v9);
}
