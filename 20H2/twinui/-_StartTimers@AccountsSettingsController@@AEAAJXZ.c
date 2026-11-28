/*
 * XREFs of ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1803567A4
 * Callers:
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180355848 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180017240 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011BDB4 (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___ @ 0x180355214 (DirectUI--SimpleTimer--SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___ @ 0x180355280 (DirectUI--SimpleTimer--SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___ @ 0x1803552EC (DirectUI--SimpleTimer--SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___.c)
 */

__int64 __fastcall AccountsSettingsController::_StartTimers(AccountsSettingsController *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rbx
  void **v4; // rsi
  int v5; // ebx
  _QWORD *v6; // rax
  __int64 v7; // rbx
  void **v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // rbx
  void **v11; // rsi
  AccountsSettingsController *v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (__int64)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    v2[2] = 1056964608LL;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (void **)*((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  *((_QWORD *)this + 16) = v3;
  if ( !v3 )
    return (unsigned int)-2147024882;
  v13 = this;
  v5 = DirectUI::SimpleTimer::SetHandler__lambda_9fb548245382e2fb49b3bd451f1f53bc___(v3, &v13);
  if ( v5 >= 0 )
  {
    v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = (__int64)v6;
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
      v6[2] = 1071225242LL;
    }
    else
    {
      v7 = 0LL;
    }
    v8 = (void **)*((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = 0LL;
    if ( v8 )
    {
      DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v8);
      operator delete(v8[1]);
      operator delete(v8);
    }
    *((_QWORD *)this + 17) = v7;
    if ( !v7 )
      return (unsigned int)-2147024882;
    v13 = this;
    v5 = DirectUI::SimpleTimer::SetHandler__lambda_adbf4c983b9de886860a5f063486f0b1___(v7, &v13);
    if ( v5 >= 0 )
    {
      v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = (__int64)v9;
      if ( v9 )
      {
        *v9 = 0LL;
        v9[1] = 0LL;
        v9[2] = 1106509824LL;
      }
      else
      {
        v10 = 0LL;
      }
      v11 = (void **)*((_QWORD *)this + 18);
      *((_QWORD *)this + 18) = 0LL;
      if ( v11 )
      {
        DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v11);
        operator delete(v11[1]);
        operator delete(v11);
      }
      *((_QWORD *)this + 18) = v10;
      if ( !v10 )
        return (unsigned int)-2147024882;
      v13 = this;
      v5 = DirectUI::SimpleTimer::SetHandler__lambda_72523d1a2248a93a05c5597f94ef6b78___(v10, &v13);
      if ( v5 >= 0 )
      {
        DirectUI::SimpleTimer::DelayedStart(
          *((DirectUI::SimpleTimer **)this + 16),
          *(float *)(*((_QWORD *)this + 16) + 16LL));
        DirectUI::SimpleTimer::DelayedStart(
          *((DirectUI::SimpleTimer **)this + 17),
          *(float *)(*((_QWORD *)this + 17) + 16LL));
        DirectUI::SimpleTimer::DelayedStart(
          *((DirectUI::SimpleTimer **)this + 18),
          *(float *)(*((_QWORD *)this + 18) + 16LL));
      }
    }
  }
  return (unsigned int)v5;
}
