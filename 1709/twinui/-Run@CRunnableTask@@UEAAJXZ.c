/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ @ 0x180027E90
 * Callers:
 *     <none>
 * Callees:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT @ 0x180014E30 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--InternalR.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::InternalResumeRT @ 0x1800280B0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_--I.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::InternalResumeRT @ 0x1800DB0A0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___--InternalR.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x18017936C (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  unsigned int v2; // edi
  bool v3; // al
  int lState; // ecx
  bool v5; // si
  HRESULT (__fastcall *InternalResumeRT)(CRunnableTask *); // rax
  HRESULT v7; // eax
  HKL__ *hklKeyboard; // [rsp+30h] [rbp+8h] BYREF
  HKL__ *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = -2147467259;
  v3 = this->IsKeyboardNeededAndGlobalInputSwitchingOnThread(this);
  lState = this->_lState;
  v5 = v3;
  if ( lState == 1 )
    return 1;
  if ( lState )
    return v2;
  if ( _InterlockedExchange(&this->_lState, 1) != 3 )
  {
    if ( this->_lState == 1 )
    {
      hklKeyboard = 0LL;
      if ( v3 )
        this->ActivateOriginalKeyboardLayout(this, &hklKeyboard);
      v2 = this->RunInitRT(this);
      if ( v5 )
        this->ResetKeyboardLayout(this, hklKeyboard);
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( this->_lState == 1 )
        {
          v10 = 0LL;
          if ( v5 )
            this->ActivateOriginalKeyboardLayout(this, &v10);
          InternalResumeRT = this->InternalResumeRT;
          if ( (char *)InternalResumeRT == (char *)shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::InternalResumeRT )
          {
            v7 = shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::InternalResumeRT();
          }
          else if ( (char *)InternalResumeRT == (char *)shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::InternalResumeRT )
          {
            v7 = shell::TaskScheduler::CSimpleRunnableTask__lambda_1b237cfa226cb7a358646b393456f6b8___::InternalResumeRT();
          }
          else if ( (char *)InternalResumeRT == (char *)shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT )
          {
            v7 = shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::InternalResumeRT((__int64)this);
          }
          else
          {
            v7 = InternalResumeRT(this);
          }
          v2 = v7;
          if ( v5 )
            this->ResetKeyboardLayout(this, v10);
        }
        else
        {
          if ( this->_lState != 2 )
          {
LABEL_18:
            this->_lState = 4;
            return v2;
          }
          CRunnableTask::SetAbort(this, 0);
          v2 = -2147483638;
        }
      }
    }
    if ( this->_lState == 2 && v2 == -2147483638 )
      return v2;
    goto LABEL_18;
  }
  this->_lState = 4;
  return 0LL;
}
