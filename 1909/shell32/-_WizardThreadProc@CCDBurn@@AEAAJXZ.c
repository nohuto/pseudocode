/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B9258
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x1801A91E0 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1801B93A0 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x180047740 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x180047AC4 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18006DE1C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     SHChangeNotifyRegisterThread @ 0x1800C35B0 (SHChangeNotifyRegisterThread.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x1801B1A38 (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x1801B66D0 (-_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B77D4 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x1801B8B70 (-_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadProc(CCDBurn *this, unsigned __int64 a2)
{
  int v3; // edi
  unsigned int v4; // esi
  HRESULT v5; // eax
  BOOL v6; // ecx
  HRESULT v7; // eax
  BOOL v8; // ecx
  BOOL value; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v4 = -2147467259;
  if ( (unsigned int)CCDBurn::_IsBurningNow((__int64)this, a2) )
    goto LABEL_10;
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  if ( (unsigned int)CCDBurn::_EnterExclusiveBurning(this) )
  {
    CCDBurn::_RegisterAutoplayCanceller(this);
    v4 = CCDBurn::_ShowWizard(this);
    if ( (int)CCDBurn::_GetBurnHR((IPropertyBag **)this) >= 0 )
    {
      v5 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 86), L"Auto Close Wizard", &value);
      v6 = value;
      if ( v5 < 0 )
        v6 = 0;
      if ( v6 )
        SHProcessMessagesUntilEvent(0LL, 0LL, 0xBB8u);
    }
    CCDBurn::_UnregisterAutoplayCanceller(this);
    v3 = 1;
    ReleaseMutex(*((HANDLE *)this + 130));
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
  {
LABEL_10:
    v7 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 86), L"FailSilently", &value);
    v8 = value;
    if ( v7 < 0 )
      v8 = 0;
    value = v8;
    if ( !v8 )
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x3122, (LPCWSTR)0x3110, 0x30u);
  }
  return v4;
}
