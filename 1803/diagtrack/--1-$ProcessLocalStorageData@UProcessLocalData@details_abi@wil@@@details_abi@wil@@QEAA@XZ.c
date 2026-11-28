/*
 * XREFs of ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180004820
 * Callers:
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800046D0 (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x18002EE58 (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(
        _QWORD *a1,
        void *a2)
{
  wil::details_abi::ThreadLocalData **v2; // rbx
  wil::details_abi::ThreadLocalData **v3; // rbp
  wil::details_abi::ThreadLocalData *v5; // rsi
  wil::details *v6; // rcx
  wil::details *v7; // rcx
  void *v8; // rcx
  const char *v9; // r9
  wil::details_abi::ThreadLocalData *v10; // rdi
  HANDLE ProcessHeap; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (wil::details_abi::ThreadLocalData **)(a1 + 5);
  v3 = (wil::details_abi::ThreadLocalData **)(a1 + 15);
  if ( a1 + 5 != a1 + 15 )
  {
    do
    {
      v5 = *v2;
      while ( v5 )
      {
        v10 = v5;
        v5 = (wil::details_abi::ThreadLocalData *)*((_QWORD *)v5 + 6);
        wil::details_abi::ThreadLocalData::Clear(v10);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v10);
      }
      *v2++ = 0LL;
    }
    while ( v2 != v3 );
  }
  v6 = (wil::details *)a1[3];
  if ( v6 )
    wil::details::CloseHandle(v6, a2);
  v7 = (wil::details *)a1[2];
  if ( v7 )
    wil::details::CloseHandle(v7, a2);
  v8 = (void *)a1[1];
  if ( v8 )
  {
    if ( !CloseHandle(v8) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x879,
        (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
        v9);
      __debugbreak();
    }
  }
}
