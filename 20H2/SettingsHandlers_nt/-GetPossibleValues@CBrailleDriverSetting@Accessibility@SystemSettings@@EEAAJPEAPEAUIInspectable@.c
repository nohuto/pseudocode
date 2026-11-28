/*
 * XREFs of ?GetPossibleValues@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x180031080
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180028A90 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     ?GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18002F0F0 (-GetAvailableDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAJPEAPEAUIInspectabl.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::Accessibility::BrailleDriverSettings **BrailleDriverSettings; // rax
  unsigned int AvailableDrivers; // eax
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-10h]

  BrailleDriverSettings = (SystemSettings::Accessibility::BrailleDriverSettings **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(
                                                                                     (__int64)this,
                                                                                     &v8);
  AvailableDrivers = SystemSettings::Accessibility::BrailleDriverSettings::GetAvailableDrivers(
                       *BrailleDriverSettings,
                       a2);
  v5 = v9;
  v6 = AvailableDrivers;
  if ( v9 )
  {
    if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  return v6;
}
