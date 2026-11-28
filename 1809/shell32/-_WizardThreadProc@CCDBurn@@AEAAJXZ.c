/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B7498
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x1801A73D0 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1801B75E0 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x180099244 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1800995C0 (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     SHChangeNotifyRegisterThread @ 0x1800997F0 (SHChangeNotifyRegisterThread.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18009A45C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x1801AFC2C (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x1801B4918 (-_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B5A1C (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x1801B6DB8 (-_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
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
