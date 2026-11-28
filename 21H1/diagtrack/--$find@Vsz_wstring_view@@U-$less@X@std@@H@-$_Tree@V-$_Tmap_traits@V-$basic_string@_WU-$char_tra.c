/*
 * XREFs of ??$find@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x1801AA2A8
 * Callers:
 *     ?CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ACC0C (-CheckForMissingUploads@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x1800B04FC (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EF680 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?M_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1801078D0 (--$-M_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180144568 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??$lower_bound@Vsz_wstring_view@@U?$less@X@std@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBVsz_wstring_view@@@Z @ 0x1801AA4E0 (--$lower_bound@Vsz_wstring_view@@U-$less@X@std@@H@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::find<sz_wstring_view,std::less<void>,int>(
        __int64 a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 v4; // [rsp+28h] [rbp-110h] BYREF
  __int64 *v5; // [rsp+30h] [rbp-108h]
  unsigned __int64 *v6; // [rsp+38h] [rbp-100h]
  unsigned __int64 *v7; // [rsp+40h] [rbp-F8h]
  unsigned __int64 *v8; // [rsp+48h] [rbp-F0h]
  unsigned __int64 *v9; // [rsp+50h] [rbp-E8h]
  unsigned __int64 v10; // [rsp+58h] [rbp-E0h]
  _QWORD v11[5]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+88h] [rbp-B0h] BYREF
  unsigned __int64 v13; // [rsp+90h] [rbp-A8h]
  _BYTE v14[8]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 *v15; // [rsp+A0h] [rbp-98h]
  __int64 *v16; // [rsp+B8h] [rbp-80h]
  __m128i v17; // [rsp+C8h] [rbp-70h]
  __int128 v18; // [rsp+D8h] [rbp-60h]
  __int128 v19; // [rsp+E8h] [rbp-50h]
  __m128i v20; // [rsp+100h] [rbp-38h] BYREF
  __int128 v21; // [rsp+110h] [rbp-28h] BYREF
  _QWORD v22[3]; // [rsp+120h] [rbp-18h] BYREF

  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::lower_bound<sz_wstring_view,std::less<void>,int>(
    a1,
    &v4,
    a3);
  v6 = (unsigned __int64 *)std::forward<unsigned long const &>(a1);
  v7 = v6;
  v10 = *v6;
  PrivacyDataType::PrivacyDataType((PrivacyDataType *)v11, v10);
  v11[1] = v11;
  if ( v4 == v11[0] )
    goto LABEL_4;
  v11[2] = a1;
  v11[3] = a1;
  v11[4] = v4 + 32;
  v17 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(v4 + 32), v22);
  v20 = v17;
  v18 = *a3;
  v19 = v18;
  v21 = v18;
  if ( (unsigned __int8)std::operator<<wchar_t,std::char_traits<wchar_t>,1>(&v21, &v20) )
  {
LABEL_4:
    v5 = v16;
    v8 = (unsigned __int64 *)std::forward<unsigned long const &>(a1);
    v9 = v8;
    v13 = *v8;
    PrivacyDataType::PrivacyDataType((PrivacyDataType *)v14, v13);
    v5 = (__int64 *)v14;
  }
  else
  {
    v12 = v4;
    v5 = &v12;
  }
  v15 = v5;
  *a2 = *v5;
  return a2;
}
