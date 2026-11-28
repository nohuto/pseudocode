/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x180173794
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x180163A90 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1801738C0 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x180096CC0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     SHChangeNotifyRegisterThread @ 0x18009FB00 (SHChangeNotifyRegisterThread.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x18016B3D4 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x18016BCA8 (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x18016EA38 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x180170A54 (-_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x180171D38 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x18017311C (-_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadProc(CCDBurn *this)
{
  int v2; // edi
  unsigned int v3; // esi
  HRESULT v4; // eax
  BOOL v5; // ecx
  HRESULT v6; // eax
  BOOL v7; // ecx
  BOOL value; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v3 = -2147467259;
  if ( (unsigned int)CCDBurn::_IsBurningNow() )
    goto LABEL_10;
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  if ( (unsigned int)CCDBurn::_EnterExclusiveBurning(this) )
  {
    CCDBurn::_RegisterAutoplayCanceller(this);
    v3 = CCDBurn::_ShowWizard(this);
    if ( (int)CCDBurn::_GetBurnHR((IPropertyBag **)this) >= 0 )
    {
      v4 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 86), L"Auto Close Wizard", &value);
      v5 = value;
      if ( v4 < 0 )
        v5 = 0;
      if ( v5 )
        SHProcessMessagesUntilEvent(0LL, 0LL, 0xBB8u);
    }
    CCDBurn::_UnregisterAutoplayCanceller(this);
    v2 = 1;
    ReleaseMutex(*((HANDLE *)this + 130));
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
  {
LABEL_10:
    v6 = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 86), L"FailSilently", &value);
    v7 = value;
    if ( v6 < 0 )
      v7 = 0;
    value = v7;
    if ( !v7 )
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x3122, (LPCWSTR)0x3110, 0x30u);
  }
  return v3;
}
