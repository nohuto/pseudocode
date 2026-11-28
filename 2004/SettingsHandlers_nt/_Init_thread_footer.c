/*
 * XREFs of _Init_thread_footer @ 0x18023ACE4
 * Callers:
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x18007F860 (-ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x180096B44 (-GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800B7300 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800BDDE8 (-IsMeetNowDisabledForDevice@@YA_NXZ.c)
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800DEAA4 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180161384 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x18016146C (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A063C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  AcquireSRWLockExclusive(&stru_180399728);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  ReleaseSRWLockExclusive(&stru_180399728);
  WakeAllConditionVariable(&ConditionVariable);
}
