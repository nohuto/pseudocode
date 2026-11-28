/*
 * XREFs of ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800031E0
 * Callers:
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800030D0 (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x18003123C (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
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
  wil::details *v8; // rcx
  wil::details_abi::ThreadLocalData *v9; // rdi
  HANDLE ProcessHeap; // rax

  v2 = (wil::details_abi::ThreadLocalData **)(a1 + 5);
  v3 = (wil::details_abi::ThreadLocalData **)(a1 + 15);
  if ( a1 + 5 != a1 + 15 )
  {
    do
    {
      v5 = *v2;
      while ( v5 )
      {
        v9 = v5;
        v5 = (wil::details_abi::ThreadLocalData *)*((_QWORD *)v5 + 6);
        wil::details_abi::ThreadLocalData::Clear(v9);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v9);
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
  v8 = (wil::details *)a1[1];
  if ( v8 )
    wil::details::CloseHandle(v8, a2);
}
