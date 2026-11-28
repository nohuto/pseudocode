/*
 * XREFs of ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180381EA8
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180380F98 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011A764 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011B97C (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___ @ 0x180380980 (DirectUI--SimpleTimer--SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___ @ 0x1803809E8 (DirectUI--SimpleTimer--SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___ @ 0x180380A50 (DirectUI--SimpleTimer--SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___.c)
 */

__int64 __fastcall AccountsSettingsController::_StartTimers(AccountsSettingsController *this)
{
  DirectUI::SimpleTimer *v2; // rax
  DirectUI::SimpleTimer *v3; // rbx
  DirectUI::SimpleTimer *obj; // rsi
  int v5; // ebx
  DirectUI::SimpleTimer *v6; // rax
  DirectUI::SimpleTimer *v7; // rbx
  DirectUI::SimpleTimer *v8; // rsi
  DirectUI::SimpleTimer *v9; // rax
  DirectUI::SimpleTimer *v10; // rbx
  DirectUI::SimpleTimer *v11; // rsi
  AccountsSettingsController *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2->_hAction = 0LL;
    v2->_pInvoker = 0LL;
    *(_QWORD *)&v2->_flDuration = 1056964608LL;
  }
  else
  {
    v3 = 0LL;
  }
  obj = this->_spShowProgressTimer._obj;
  this->_spShowProgressTimer._obj = 0LL;
  if ( obj )
  {
    DirectUI::SimpleTimer::Stop(obj);
    operator delete(obj->_pInvoker);
    operator delete(obj);
  }
  this->_spShowProgressTimer._obj = v3;
  if ( !v3 )
    return (unsigned int)-2147024882;
  v13 = this;
  v5 = DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___(
         (const AccountsSettingsController::_StartTimers::__l5::<lambda_9fb548245382e2fb49b3bd451f1f53bc> *)v3,
         (CSafeElementPtr<DirectUI::Element>_vtbl **)&v13);
  if ( v5 >= 0 )
  {
    v6 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      v6->_hAction = 0LL;
      v6->_pInvoker = 0LL;
      *(_QWORD *)&v6->_flDuration = 1071225242LL;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = this->_spMinProgressTimer._obj;
    this->_spMinProgressTimer._obj = 0LL;
    if ( v8 )
    {
      DirectUI::SimpleTimer::Stop(v8);
      operator delete(v8->_pInvoker);
      operator delete(v8);
    }
    this->_spMinProgressTimer._obj = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    v13 = this;
    v5 = DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___(
           (const AccountsSettingsController::_StartTimers::__l11::<lambda_adbf4c983b9de886860a5f063486f0b1> *)v7,
           (CSafeElementPtr<DirectUI::Element>_vtbl **)&v13);
    if ( v5 >= 0 )
    {
      v9 = (DirectUI::SimpleTimer *)operator new(0x18uLL, &std::nothrow);
      v10 = v9;
      if ( v9 )
      {
        v9->_hAction = 0LL;
        v9->_pInvoker = 0LL;
        *(_QWORD *)&v9->_flDuration = 1106509824LL;
      }
      else
      {
        v10 = 0LL;
      }
      v11 = this->_spMaxProgressTimer._obj;
      this->_spMaxProgressTimer._obj = 0LL;
      if ( v11 )
      {
        DirectUI::SimpleTimer::Stop(v11);
        operator delete(v11->_pInvoker);
        operator delete(v11);
      }
      this->_spMaxProgressTimer._obj = v10;
      if ( !v10 )
        return (unsigned int)-2147024882;
      v13 = this;
      v5 = DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___(
             (const AccountsSettingsController::_StartTimers::__l17::<lambda_72523d1a2248a93a05c5597f94ef6b78> *)v10,
             (CSafeElementPtr<DirectUI::Element>_vtbl **)&v13);
      if ( v5 >= 0 )
      {
        DirectUI::SimpleTimer::DelayedStart(
          this->_spShowProgressTimer._obj,
          this->_spShowProgressTimer._obj->_flDuration);
        DirectUI::SimpleTimer::DelayedStart(this->_spMinProgressTimer._obj, this->_spMinProgressTimer._obj->_flDuration);
        DirectUI::SimpleTimer::DelayedStart(this->_spMaxProgressTimer._obj, this->_spMaxProgressTimer._obj->_flDuration);
      }
    }
  }
  return (unsigned int)v5;
}
