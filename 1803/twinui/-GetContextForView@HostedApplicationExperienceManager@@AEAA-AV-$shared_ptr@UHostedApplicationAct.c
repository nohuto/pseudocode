/*
 * XREFs of ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800BE7D8
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800BF524 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1800BFE80 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x1800BAB5C (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::_Ref_count_base **__fastcall HostedApplicationExperienceManager::GetContextForView(
        __int64 a1,
        std::_Ref_count_base **a2,
        struct IUnknown *a3)
{
  __int64 v6; // rbx
  __int64 i; // rbp
  bool v8; // r15
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base **v10; // rdx
  char v11; // bl
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v14[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-38h] BYREF
  std::_Ref_count_base *v16; // [rsp+48h] [rbp-30h]
  _QWORD *v17; // [rsp+88h] [rbp+10h]

  v6 = *(_QWORD *)(a1 + 224);
  for ( i = *(_QWORD *)(a1 + 216); i != v6; i += 16LL )
  {
    v17 = (_QWORD *)std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
                      v14,
                      i);
    v8 = (unsigned int)SHIsSameObject(*(struct IUnknown **)(*v17 + 40LL), a3) != 0;
    v9 = (std::_Ref_count_base *)v17[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v8 )
      break;
  }
  if ( i == *(_QWORD *)(a1 + 224) )
  {
    *(_OWORD *)v14 = 0LL;
    std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Resetp<HostedApplicationExperienceManager::HostedApplicationActivationContext>((__int64)v14);
    v10 = v14;
    v11 = 5;
  }
  else
  {
    v10 = (std::_Ref_count_base **)std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
                                     v15,
                                     i);
    v11 = 6;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( a2 != v10 )
  {
    a2[1] = v10[1];
    v10[1] = 0LL;
    v12 = *a2;
    *a2 = *v10;
    *v10 = v12;
  }
  if ( (v11 & 2) != 0 )
  {
    v11 &= ~2u;
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
  }
  if ( (v11 & 1) != 0 && v14[1] )
    std::_Ref_count_base::_Decref(v14[1]);
  return a2;
}
