/*
 * XREFs of _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__ @ 0x18025D050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800134C0 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800144D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@2@@Z @ 0x180039A2C (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V1.c)
 */

void __fastcall SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__()
{
  std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Erase(
    (__int64)&qword_1803A3EF0,
    *(__int64 **)(qword_1803A3EF0 + 8));
  *(_QWORD *)(qword_1803A3EF0 + 8) = qword_1803A3EF0;
  *(_QWORD *)qword_1803A3EF0 = qword_1803A3EF0;
  *(_QWORD *)(qword_1803A3EF0 + 16) = qword_1803A3EF0;
  qword_1803A3EF8 = 0LL;
  operator delete((void *)qword_1803A3EF0);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&qword_1803A3E48);
  if ( qword_1803A3E38 < 0 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release((volatile signed __int32 *)(2 * qword_1803A3E38));
}
