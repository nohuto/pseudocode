/*
 * XREFs of ?GetDeleteFlags@StickerPackageHelper@DataModel@SystemSettings@@QEAAJAEAPEAUHSTRING__@@PEA_N@Z @ 0x18005462C
 * Callers:
 *     ?SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180050BE0 (-SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x18002B438 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

__int64 __fastcall SystemSettings::DataModel::StickerPackageHelper::GetDeleteFlags(
        SystemSettings::DataModel::StickerPackageHelper *this,
        HSTRING *a2,
        bool *a3)
{
  WCHAR *StringRawBuffer; // rax
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  void *v7[4]; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*a2, 0LL);
  std::wstring::wstring(v7, StringRawBuffer);
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
    &qword_180368190,
    &v6,
    (const unsigned __int8 *)v7);
  if ( v6 != qword_180368190 && *(_BYTE *)(*(_QWORD *)(v6 + 48) + 280LL) )
    *a3 = 1;
  std::wstring::~wstring(v7);
  return 0LL;
}
