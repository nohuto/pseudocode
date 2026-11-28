/*
 * XREFs of ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x18010FF00
 * Callers:
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x18010FC64 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::ThreadLocalData::Clear(wil::details_abi::ThreadLocalData *this)
{
  wil::details_abi::ThreadLocalFailureInfo *errors; // rbx
  wil::details_abi::ThreadLocalFailureInfo *v3; // rsi
  void **p_stringBuffer; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v6; // rax

  errors = this->errors;
  v3 = &errors[this->errorAllocCount];
  if ( errors != v3 )
  {
    p_stringBuffer = &errors->stringBuffer;
    do
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, *p_stringBuffer);
      *p_stringBuffer = 0LL;
      p_stringBuffer[1] = 0LL;
      p_stringBuffer += 10;
    }
    while ( p_stringBuffer - 8 != (void **)v3 );
    errors = this->errors;
  }
  v6 = GetProcessHeap();
  HeapFree(v6, 0, errors);
  *(_DWORD *)&this->errorAllocCount = 0;
  this->errors = 0LL;
}
