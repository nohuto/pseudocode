/*
 * XREFs of ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1802FC9D4
 * Callers:
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x1802FB7E4 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x1800A44CC (-DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1800A54BC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___ @ 0x1802FAEC4 (DirectUI--SimpleTimer--SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___ @ 0x1802FAF20 (DirectUI--SimpleTimer--SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_96ba350e126328502dc20e80523ab02f___ @ 0x1802FAF7C (DirectUI--SimpleTimer--SetHandler__lambda_96ba350e126328502dc20e80523ab02f___.c)
 */

__int64 __fastcall SettingsController::_StartTimers(SettingsController *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rdi
  void **v4; // rbx
  signed int v5; // ebx
  _QWORD *v6; // rax
  __int64 v7; // rdi
  void **v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rdi
  void **v11; // rbx
  SettingsController *v13; // [rsp+40h] [rbp+8h] BYREF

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
  v4 = (void **)*((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v4 )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v4);
    operator delete(v4[1]);
    operator delete(v4);
  }
  *((_QWORD *)this + 26) = v3;
  v5 = v3 == 0 ? 0x8007000E : 0;
  if ( v3 )
  {
    v13 = this;
    v5 = DirectUI::SimpleTimer::SetHandler__lambda_6d864a016d43219b6c53b1854a005c40___(v3, &v13);
    if ( v5 < 0 )
      return (unsigned int)v5;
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
    v8 = (void **)*((_QWORD *)this + 27);
    *((_QWORD *)this + 27) = 0LL;
    if ( v8 )
    {
      DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v8);
      operator delete(v8[1]);
      operator delete(v8);
    }
    *((_QWORD *)this + 27) = v7;
    v5 = v7 == 0 ? 0x8007000E : 0;
    if ( v7 )
    {
      v13 = this;
      v5 = DirectUI::SimpleTimer::SetHandler__lambda_4965cd826e2b5abb85ccd6e16e5d8240___(v7, &v13);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = (__int64)v9;
      if ( v9 )
      {
        *v9 = 0LL;
        v9[1] = 0LL;
        v9[2] = 1085276160LL;
      }
      else
      {
        v10 = 0LL;
      }
      v11 = (void **)*((_QWORD *)this + 28);
      *((_QWORD *)this + 28) = 0LL;
      if ( v11 )
      {
        DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)v11);
        operator delete(v11[1]);
        operator delete(v11);
      }
      *((_QWORD *)this + 28) = v10;
      v5 = v10 == 0 ? 0x8007000E : 0;
      if ( v10 )
      {
        v13 = this;
        v5 = DirectUI::SimpleTimer::SetHandler__lambda_96ba350e126328502dc20e80523ab02f___(v10, &v13);
      }
    }
  }
  if ( v5 >= 0 )
  {
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 26),
      *(float *)(*((_QWORD *)this + 26) + 16LL));
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 27),
      *(float *)(*((_QWORD *)this + 27) + 16LL));
    DirectUI::SimpleTimer::DelayedStart(
      *((DirectUI::SimpleTimer **)this + 28),
      *(float *)(*((_QWORD *)this + 28) + 16LL));
  }
  return (unsigned int)v5;
}
