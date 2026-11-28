/*
 * XREFs of ?get_IsEnabled@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002C840
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleDriverSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180024D28 (-GetBrailleDriverSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_p.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::get_IsEnabled(
        SystemSettings::Accessibility::CBrailleDriverSetting *this,
        bool *a2)
{
  volatile signed __int32 *v2; // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v5; // [rsp+28h] [rbp-10h]

  *a2 = *(_QWORD *)(*SystemSettings::Accessibility::CBrailleLogicSingleton::GetBrailleDriverSettings((__int64)this, &v4)
                  + 40LL) > 1uLL;
  v2 = v5;
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
      if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
    }
  }
  return 0LL;
}
