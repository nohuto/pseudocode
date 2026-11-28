/*
 * XREFs of ?GetDeleteFlags@StickerPackageHelper@DataModel@SystemSettings@@QEAAJAEAPEAUHSTRING__@@PEA_N@Z @ 0x1800C7DF0
 * Callers:
 *     ?SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C50A0 (-SetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180036314 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::StickerPackageHelper::GetDeleteFlags(
        SystemSettings::DataModel::StickerPackageHelper *this,
        HSTRING *a2,
        bool *a3)
{
  char *StringRawBuffer; // rax
  unsigned __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  void *v8[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-18h]

  *a3 = 0;
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(*a2, 0LL);
  v9 = 7LL;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  if ( *(_WORD *)StringRawBuffer )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&StringRawBuffer[2 * v5] );
  }
  else
  {
    v5 = 0LL;
  }
  std::wstring::assign(v8, StringRawBuffer, v5);
  std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::lower_bound(
    &qword_180394200,
    &v7,
    v8);
  if ( v7 != qword_180394200 && *(_BYTE *)(*(_QWORD *)(v7 + 48) + 280LL) )
    *a3 = 1;
  if ( v9 >= 8 )
    operator delete(v8[0]);
  return 0LL;
}
