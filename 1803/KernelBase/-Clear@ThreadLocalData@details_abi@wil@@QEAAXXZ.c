/*
 * XREFs of ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x1800AC190
 * Callers:
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800AC0EC (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     GetProcessHeap @ 0x180047B50 (GetProcessHeap.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::Clear(wil::details_abi::ThreadLocalData *this)
{
  char *v1; // rbx
  char *v3; // rbp
  char *v4; // rsi
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v7; // rax

  v1 = (char *)*((_QWORD *)this + 3);
  v3 = &v1[88 * *((unsigned __int16 *)this + 16)];
  if ( v1 != v3 )
  {
    v4 = v1 + 72;
    do
    {
      v5 = *(void **)v4;
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, v5);
      *(_QWORD *)v4 = 0LL;
      *((_QWORD *)v4 + 1) = 0LL;
      v4 += 88;
    }
    while ( v4 - 72 != v3 );
    v1 = (char *)*((_QWORD *)this + 3);
  }
  v7 = GetProcessHeap();
  RtlFreeHeap(v7, 0, v1);
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0LL;
}
