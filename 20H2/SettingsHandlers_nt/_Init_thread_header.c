/*
 * XREFs of _Init_thread_header @ 0x18023D474
 * Callers:
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z @ 0x18007F3C0 (-ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z.c)
 *     ?GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ @ 0x1800966A4 (-GetInstance@CAccountFixSingleton@CDPDataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1800B6D3C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800BD618 (-IsMeetNowDisabledForDevice@@YA_NXZ.c)
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z @ 0x1800DE2E4 (-GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV-$basic_string@GU-$char_tr.c)
 *     ?GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180160EE4 (-GetInstance@PenButtonCustomizationSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ @ 0x180160FCC (-GetInstance@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A24BC (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_18039E868);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    SleepConditionVariableSRW(&ConditionVariable, &stru_18039E868, 0xFFFFFFFF, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  ReleaseSRWLockExclusive(&stru_18039E868);
}
