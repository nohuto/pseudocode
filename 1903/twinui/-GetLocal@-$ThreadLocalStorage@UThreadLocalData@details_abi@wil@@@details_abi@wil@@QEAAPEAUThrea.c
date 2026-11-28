/*
 * XREFs of ?GetLocal@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAUThreadLocalData@23@_N@Z @ 0x180015D90
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180015CF8 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 * Callees:
 *     <none>
 */

wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::GetLocal(
        wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData> *this,
        bool shouldAllocate)
{
  DWORD CurrentThreadId; // esi
  unsigned __int64 v5; // rbx
  wil::details_abi::ThreadLocalData *result; // rax
  HANDLE ProcessHeap; // rax
  _WORD *v8; // rax
  signed __int64 v9; // rcx
  wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node *volatile v10; // rax

  CurrentThreadId = GetCurrentThreadId();
  v5 = CurrentThreadId % 0xAuLL;
  for ( result = &this->m_hashArray[v5]->value;
        result;
        result = (wil::details_abi::ThreadLocalData *)result[1].failureSequenceId )
  {
    if ( *(_DWORD *)&result[1].size == CurrentThreadId )
      return result;
  }
  if ( !shouldAllocate )
    return 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 0, 0x38uLL);
  v9 = (signed __int64)v8;
  if ( !v8 )
    return 0LL;
  v8[1] = 0;
  *((_DWORD *)v8 + 5) = 0;
  *((_DWORD *)v8 + 9) = 0;
  *v8 = 40;
  *((_DWORD *)v8 + 1) = 0;
  *((_QWORD *)v8 + 1) = 0LL;
  *((_DWORD *)v8 + 4) = 0;
  *((_QWORD *)v8 + 3) = 0LL;
  *((_DWORD *)v8 + 8) = 0;
  *((_DWORD *)v8 + 10) = CurrentThreadId;
  *((_QWORD *)v8 + 6) = 0LL;
  _m_prefetchw((const void *)&this->m_hashArray[v5]);
  do
  {
    v10 = this->m_hashArray[v5];
    *(_QWORD *)(v9 + 48) = v10;
  }
  while ( v10 != (wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node *volatile)_InterlockedCompareExchange64((volatile signed __int64 *)&this->m_hashArray[v5], v9, (signed __int64)v10) );
  return (wil::details_abi::ThreadLocalData *)v9;
}
