/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ @ 0x18000B900
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x18012C160 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  unsigned int v2; // edi
  bool v3; // al
  int lState; // ecx
  bool v5; // si
  HKL__ *hklKeyboard; // [rsp+30h] [rbp+8h] BYREF
  HKL__ *v8; // [rsp+38h] [rbp+10h] BYREF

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
          v8 = 0LL;
          if ( v5 )
            this->ActivateOriginalKeyboardLayout(this, &v8);
          v2 = this->InternalResumeRT(this);
          if ( v5 )
            this->ResetKeyboardLayout(this, v8);
        }
        else
        {
          if ( this->_lState != 2 )
          {
LABEL_16:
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
    goto LABEL_16;
  }
  this->_lState = 4;
  return 0LL;
}
