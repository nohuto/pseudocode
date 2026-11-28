/*
 * XREFs of ??$find@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x180027A80
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180029E10 (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?RAEBVsz_wstring_view@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$less@X@std@@QEBA_NAEBVsz_wstring_view@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180023D7C (--$-RAEBVsz_wstring_view@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-.c)
 *     ??$lower_bound@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x180027C1C (--$lower_bound@Vsz_wstring_view@@U-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$c.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180028354 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180030198 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180037974 (--0PrivacyDataType@@QEAA@_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::find<sz_wstring_view,std::less<void>,int>(
        __int64 a1,
        _QWORD *a2,
        __int128 *a3)
{
  __int64 v4; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD *v5; // [rsp+28h] [rbp-A0h]
  unsigned __int64 *v6; // [rsp+30h] [rbp-98h]
  unsigned __int64 *v7; // [rsp+38h] [rbp-90h]
  unsigned __int64 *v8; // [rsp+40h] [rbp-88h]
  unsigned __int64 v9; // [rsp+48h] [rbp-80h]
  _BYTE v10[8]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE *v11; // [rsp+58h] [rbp-70h]
  __int64 v12; // [rsp+60h] [rbp-68h]
  __int64 v13; // [rsp+68h] [rbp-60h]
  __int64 v14; // [rsp+70h] [rbp-58h]
  __int64 v15; // [rsp+78h] [rbp-50h]
  _QWORD v16[2]; // [rsp+80h] [rbp-48h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp-38h]
  _BYTE v18[8]; // [rsp+98h] [rbp-30h] BYREF
  _QWORD *v19; // [rsp+A0h] [rbp-28h]
  __int64 v20; // [rsp+A8h] [rbp-20h]
  _QWORD *v21; // [rsp+B0h] [rbp-18h]

  v20 = -2LL;
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::lower_bound<sz_wstring_view,std::less<void>,int>(
    a1,
    &v4,
    a3);
  v6 = (unsigned __int64 *)std::forward<unsigned long const &>(a1);
  v8 = v6;
  v9 = *v6;
  PrivacyDataType::PrivacyDataType((PrivacyDataType *)v10, v9);
  v11 = v10;
  if ( (unsigned __int8)std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
                          &v4,
                          v10)
    || (v12 = a1,
        v13 = a1,
        v15 = a1,
        v14 = v4 + 32,
        (unsigned __int8)std::less<void>::operator()<sz_wstring_view const &,std::wstring const &>(a1, a3, v4 + 32)) )
  {
    v5 = v21;
    v7 = (unsigned __int64 *)std::forward<unsigned long const &>(a1);
    v16[1] = v7;
    v17 = *v7;
    PrivacyDataType::PrivacyDataType((PrivacyDataType *)v18, v17);
    v5 = v18;
  }
  else
  {
    v16[0] = v4;
    v5 = v16;
  }
  v19 = v5;
  *a2 = *v5;
  return a2;
}
