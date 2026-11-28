/*
 * XREFs of ??1CLanguageExperiencePackData@@UEAA@XZ @ 0x1800566E0
 * Callers:
 *     ??_ECLanguageExperiencePackData@@UEAAPEAXI@Z @ 0x1800568F0 (--_ECLanguageExperiencePackData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x180025EE4 (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_KV.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPackageSearchStatus@CLanguageExperiencePackData@@@std@@@2@@std@@QEAAXXZ @ 0x180058790 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UPackage.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@P6AXPEAU1@@Z$1?DestroyThreadpoolEnvironment@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_CALLBACK_ENVIRON_V3@@@Z @ 0x180058974 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@P6AXPEAU1@@Z$1-DestroyTh.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_CLEANUP_GROUP@@P6AXPEAU1@@Z$1?CloseThreadpoolCleanupGroup@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_CLEANUP_GROUP@@@Z @ 0x1800589B4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_CLEANUP_GROUP@@P6AXPEAU1@@Z$1-CloseThreadpool.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_POOL@@P6AXPEAU1@@Z$1?CloseThreadpool@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_POOL@@@Z @ 0x180058A08 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_POOL@@P6AXPEAU1@@Z$1-CloseThreadpool@@YAX0@ZU.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18008BE70 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall CLanguageExperiencePackData::~CLanguageExperiencePackData(CLanguageExperiencePackData *this)
{
  void *v2; // rcx
  PTP_CLEANUP_GROUP *v3; // r14
  void *v4; // rdx
  _TP_POOL *v5; // rcx
  wil::details *v6; // rcx
  void *v7; // rcx

  *(_QWORD *)this = &CLanguageExperiencePackData::`vftable';
  v2 = (void *)*((_QWORD *)this + 10);
  if ( v2 )
    SetEvent(v2);
  v3 = (PTP_CLEANUP_GROUP *)((char *)this + 168);
  if ( *((_QWORD *)this + 20) )
    CloseThreadpoolCleanupGroupMembers(*v3, 1, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_CLEANUP_GROUP *,void (*)(_TP_CLEANUP_GROUP *),&void CloseThreadpoolCleanupGroup(_TP_CLEANUP_GROUP *),wistd::integral_constant<unsigned __int64,0>,_TP_CLEANUP_GROUP *,0,std::nullptr_t>>::reset(
    (char *)this + 168,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_POOL *,void (*)(_TP_POOL *),&void CloseThreadpool(_TP_POOL *),wistd::integral_constant<unsigned __int64,0>,_TP_POOL *,0,std::nullptr_t>>::reset(
    (char *)this + 176,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_CALLBACK_ENVIRON_V3 *,void (*)(_TP_CALLBACK_ENVIRON_V3 *),&void DestroyThreadpoolEnvironment(_TP_CALLBACK_ENVIRON_V3 *),wistd::integral_constant<unsigned __int64,0>,_TP_CALLBACK_ENVIRON_V3 *,0,std::nullptr_t>>::reset((char *)this + 160);
  std::list<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>::clear((char *)this + 16);
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Init(
    (__int64 *)this + 2,
    8LL);
  v5 = (_TP_POOL *)*((_QWORD *)this + 22);
  if ( v5 )
    CloseThreadpool(v5);
  if ( *v3 )
    CloseThreadpoolCleanupGroup(*v3);
  v6 = (wil::details *)*((_QWORD *)this + 10);
  if ( v6 )
    wil::details::CloseHandle(v6, v4);
  v7 = (void *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    operator delete(v7);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
  std::list<std::pair<std::wstring const,CLanguageExperiencePackData::PackageSearchStatus>>::clear((char *)this + 16);
  operator delete(*((void **)this + 2));
}
