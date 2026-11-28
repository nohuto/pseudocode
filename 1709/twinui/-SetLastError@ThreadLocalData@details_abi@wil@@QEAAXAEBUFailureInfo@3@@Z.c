/*
 * XREFs of ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z @ 0x18004E504
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18004E200 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18007C0D0 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1801632B0 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180163174 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 */

void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const wil::FailureInfo *info)
{
  unsigned int latestSubscribedFailureSequenceId; // edi
  wil::details_abi::ThreadLocalFailureInfo *errors; // rcx
  HANDLE ProcessHeap; // rax
  wil::details_abi::ThreadLocalFailureInfo *v7; // rax
  wil::details_abi::ThreadLocalFailureInfo *v8; // rcx
  wil::details_abi::ThreadLocalFailureInfo *v9; // rdx
  HRESULT *p_hr; // rcx
  volatile int *failureSequenceId; // rax

  latestSubscribedFailureSequenceId = this->latestSubscribedFailureSequenceId;
  if ( !this->errors )
  {
    if ( latestSubscribedFailureSequenceId )
    {
      ProcessHeap = GetProcessHeap();
      v7 = (wil::details_abi::ThreadLocalFailureInfo *)HeapAlloc(ProcessHeap, 8u, 0x1B8uLL);
      this->errors = v7;
      if ( v7 )
      {
        *(_DWORD *)&this->errorAllocCount = 5;
        v8 = v7 + 5;
        while ( v7 != v8 )
        {
          v7->size = 88;
          ++v7;
        }
      }
    }
  }
  errors = this->errors;
  if ( errors )
  {
    if ( !latestSubscribedFailureSequenceId || (v9 = &errors[this->errorAllocCount], errors == v9) )
    {
LABEL_16:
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
        p_hr += 22;
        if ( p_hr - 2 == (HRESULT *)v9 )
          goto LABEL_16;
      }
    }
  }
}
