/*
 * XREFs of ??1CLanguageAvailableFeaturesProvider@@UEAA@XZ @ 0x1800161A8
 * Callers:
 *     ??_ECLanguageAvailableFeaturesProvider@@UEAAPEAXI@Z @ 0x180052040 (--_ECLanguageAvailableFeaturesProvider@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__CLanguageAvailableFeaturesProvider::s_languageAvailableFeaturesSingleton__ @ 0x180087B70 (_dynamic_atexit_destructor_for__CLanguageAvailableFeaturesProvider--s_languageAvailableFeaturesS.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     ?clear@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180026880 (-clear@-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 */

void __fastcall CLanguageAvailableFeaturesProvider::~CLanguageAvailableFeaturesProvider(
        CLanguageAvailableFeaturesProvider *this)
{
  void **v2; // rbx

  *(_QWORD *)this = &CLanguageAvailableFeaturesProvider::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  v2 = (void **)((char *)this + 432);
  *((_QWORD *)this + 21) = &CLanguageAvailableFeaturesProvider::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback'};
  *((_QWORD *)this + 25) = &CLanguageAvailableFeaturesProvider::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<LanguageFeaturesOnDemandNotificationData>::CCallback'};
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)this + 448);
  std::list<std::wstring>::clear(v2);
  operator delete(*v2);
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)this + 384);
  std::list<std::wstring>::clear((char *)this + 368);
  operator delete(*((void **)this + 46));
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)this + 320);
  std::list<std::wstring>::clear((char *)this + 304);
  operator delete(*((void **)this + 38));
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)this + 256);
  std::list<std::wstring>::clear((char *)this + 240);
  operator delete(*((void **)this + 30));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
