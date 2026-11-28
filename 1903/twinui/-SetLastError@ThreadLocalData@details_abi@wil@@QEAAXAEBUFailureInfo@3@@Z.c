/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x18001C554
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18001C3F0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x180111334 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x18001C5F4 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const wil::FailureInfo *info)
{
  wil::details_abi::ThreadLocalFailureInfo *errors; // r8
  unsigned int latestSubscribedFailureSequenceId; // edi
  volatile int *failureSequenceId; // rax
  HANDLE ProcessHeap; // rax
  wil::details_abi::ThreadLocalFailureInfo *v8; // rax
  wil::details_abi::ThreadLocalFailureInfo *v9; // rax
  wil::details_abi::ThreadLocalFailureInfo *v10; // rcx
  HRESULT *p_hr; // r8

  errors = this->errors;
  latestSubscribedFailureSequenceId = this->latestSubscribedFailureSequenceId;
  if ( errors )
    goto LABEL_20;
  if ( latestSubscribedFailureSequenceId )
  {
    ProcessHeap = GetProcessHeap();
    v8 = (wil::details_abi::ThreadLocalFailureInfo *)HeapAlloc(ProcessHeap, 8u, 0x190uLL);
    this->errors = v8;
    errors = v8;
    if ( v8 )
    {
      v9 = v8 + 5;
      *(_DWORD *)&this->errorAllocCount = 5;
      if ( errors != v9 )
      {
        do
        {
          errors->size = 80;
          ++errors;
        }
        while ( errors != v9 );
        errors = this->errors;
      }
      if ( errors )
      {
LABEL_20:
        if ( !latestSubscribedFailureSequenceId || (v10 = &errors[this->errorAllocCount], errors == v10) )
        {
LABEL_3:
          failureSequenceId = this->failureSequenceId;
          this->errorCurrentIndex = ((unsigned int)this->errorCurrentIndex + 1) % this->errorAllocCount;
          wil::details_abi::ThreadLocalFailureInfo::Set(
            &this->errors[this->errorCurrentIndex],
            info,
            _InterlockedIncrement(failureSequenceId));
        }
        else
        {
          p_hr = &errors->hr;
          while ( *(p_hr - 1) <= this->latestSubscribedFailureSequenceId || *p_hr != info->hr )
          {
            p_hr += 20;
            if ( p_hr - 2 == (HRESULT *)v10 )
              goto LABEL_3;
          }
        }
      }
    }
  }
}
