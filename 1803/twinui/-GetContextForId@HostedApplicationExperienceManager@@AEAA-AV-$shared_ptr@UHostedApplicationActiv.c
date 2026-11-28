/*
 * XREFs of ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x1800BE6C4
 * Callers:
 *     ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1800BE920 (-GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800BEE70 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1800C2940 (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800C2AB8 (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewMa.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x1800BAB5C (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

std::_Ref_count_base **__fastcall HostedApplicationExperienceManager::GetContextForId(
        __int64 a1,
        std::_Ref_count_base **a2,
        int a3)
{
  __int64 v4; // rbp
  __int64 i; // rbx
  __int64 v8; // rax
  int v9; // r14d
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base **v11; // rdx
  char v12; // bl
  std::_Ref_count_base *v13; // rcx
  std::_Ref_count_base *v15[2]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-30h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-28h]

  v4 = *(_QWORD *)(a1 + 224);
  for ( i = *(_QWORD *)(a1 + 216); i != v4; i += 16LL )
  {
    v8 = std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
           v16,
           i);
    v9 = **(_DWORD **)v8;
    v10 = *(std::_Ref_count_base **)(v8 + 8);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v9 == a3 )
      break;
  }
  if ( i == *(_QWORD *)(a1 + 224) )
  {
    *(_OWORD *)v15 = 0LL;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>((__int64)v15);
    v11 = v15;
    v12 = 5;
  }
  else
  {
    v11 = (std::_Ref_count_base **)std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
                                     v16,
                                     i);
    v12 = 6;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a2 != v11 )
  {
    a2[1] = v11[1];
    v11[1] = 0LL;
    v13 = *a2;
    *a2 = *v11;
    *v11 = v13;
  }
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
  }
  if ( (v12 & 1) != 0 && v15[1] )
    std::_Ref_count_base::_Decref(v15[1]);
  return a2;
}
