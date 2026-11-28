/*
 * XREFs of ?GetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x18002CD60
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015318 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180024D28 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::GetValue(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        struct IInspectable **a2)
{
  const WCHAR **BrailleDriverSettings; // rax
  const WCHAR *v4; // rcx
  unsigned int String; // eax
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // edi
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-10h]

  BrailleDriverSettings = (const WCHAR **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings(
                                            (__int64)this,
                                            &v9);
  v4 = *BrailleDriverSettings;
  if ( *((_QWORD *)*BrailleDriverSettings + 3) >= 8uLL )
    v4 = *(const WCHAR **)v4;
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v4, a2);
  v6 = v10;
  v7 = String;
  if ( v10 )
  {
    if ( _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  return v7;
}
