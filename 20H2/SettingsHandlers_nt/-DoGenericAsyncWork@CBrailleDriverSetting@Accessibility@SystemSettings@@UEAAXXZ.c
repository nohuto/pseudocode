/*
 * XREFs of ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180030EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180028A90 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18002F254 (-SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV-$basic_string@GU.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleDriverSetting *this)
{
  char v2; // al
  int v3; // ebx
  __int64 v4; // rcx
  __int64 *BrailleDriverSettings; // rax
  volatile signed __int32 *v6; // rbx
  _QWORD *v7; // rdx
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v9; // [rsp+30h] [rbp-38h]
  _QWORD v10[3]; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  EnterCriticalSection(&stru_18039F430);
  v2 = HIBYTE(word_18039F428);
  v3 = (int)dword_18039F4A0;
  if ( (int)dword_18039F4A0 < 0 )
    v2 = 1;
  HIBYTE(word_18039F428) = v2;
  LeaveCriticalSection(&stru_18039F430);
  if ( v3 < 0 )
  {
    if ( v3 != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCB4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v3);
  }
  else
  {
    v10[0] = off_180262C60;
    v11 = v10;
    BrailleDriverSettings = SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(v4, &v8);
    SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(
      *BrailleDriverSettings,
      (__int64)this + 216,
      (__int64)v10);
    v6 = v9;
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        if ( !_InterlockedDecrement(v6 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
    if ( v11 )
    {
      v7 = v10;
      LOBYTE(v7) = v11 != v10;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v11 + 32LL))(v11, v7);
    }
  }
}
