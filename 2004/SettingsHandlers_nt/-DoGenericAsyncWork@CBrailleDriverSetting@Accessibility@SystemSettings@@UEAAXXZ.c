/*
 * XREFs of ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180032200
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x1800299D4 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x180030474 (-SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV-$basic_string@GU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleDriverSetting *this)
{
  __int64 v2; // rcx
  char v3; // al
  int v4; // ebx
  __int64 v5; // rcx
  __int64 *BrailleDriverSettings; // rax
  volatile signed __int32 *v7; // rdi
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  __int64 *v10; // rax
  volatile signed __int32 *v11; // rdi
  __int64 v12; // [rsp+30h] [rbp-11h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-9h]
  __int64 v14; // [rsp+40h] [rbp-1h] BYREF
  volatile signed __int32 *v15; // [rsp+48h] [rbp+7h]
  _QWORD v16[3]; // [rsp+50h] [rbp+Fh] BYREF
  _QWORD *v17; // [rsp+68h] [rbp+27h]
  _QWORD v18[3]; // [rsp+70h] [rbp+2Fh] BYREF
  _QWORD *v19; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    EnterCriticalSection(&stru_18039A330);
    v3 = HIBYTE(word_18039A328);
    v4 = (int)dword_18039A3A0;
    if ( (int)dword_18039A3A0 < 0 )
      v3 = 1;
    HIBYTE(word_18039A328) = v3;
    LeaveCriticalSection(&stru_18039A330);
    if ( v4 < 0 )
    {
      if ( v4 != -2147483638 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD6B,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v4);
    }
    else
    {
      v16[0] = off_18025FC98;
      v17 = v16;
      BrailleDriverSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(v5, &v12);
      SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(
        *BrailleDriverSettings,
        (__int64)this + 216,
        (__int64)v16);
      v7 = v13;
      if ( v13 && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( !_InterlockedDecrement(v7 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      v8 = v17;
      if ( v17 )
      {
        v9 = v16;
LABEL_19:
        LOBYTE(v9) = v8 != v9;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v8 + 32LL))(v8, v9);
      }
    }
  }
  else
  {
    v18[0] = off_18025FC60;
    v19 = v18;
    v10 = SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(v2, &v14);
    SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(*v10, (__int64)this + 216, (__int64)v18);
    v11 = v15;
    if ( v15 )
    {
      if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( !_InterlockedDecrement(v11 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
    v8 = v19;
    if ( v19 )
    {
      v9 = v18;
      goto LABEL_19;
    }
  }
}
