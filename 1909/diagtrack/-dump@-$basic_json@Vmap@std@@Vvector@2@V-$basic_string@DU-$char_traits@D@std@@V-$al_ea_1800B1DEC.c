/*
 * XREFs of ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x1800B1DEC
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x1800A9378 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800B3B38 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800E7200 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x1800EF974 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??1locale@std@@QEAA@XZ @ 0x18000B508 (--1locale@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     atexit @ 0x18000BEBC (atexit.c)
 *     _Init_thread_footer @ 0x18000DC78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000DCE0 (_Init_thread_header.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@H@Z @ 0x18007AF60 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18007D058 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18008BFF4 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_ @ 0x180099A14 (std--locale--locale_nlohmann--_anonymous_namespace_--DecimalSeparator_.c)
 *     ??0?$numpunct@D@std@@QEAA@_K@Z @ 0x18009F7F4 (--0-$numpunct@D@std@@QEAA@_K@Z.c)
 *     ?dump@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAXAEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@_NII@Z @ 0x1800B1904 (-dump@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
        unsigned __int8 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  size_t v6; // [rsp+28h] [rbp-E0h]
  _QWORD v7[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v8[2]; // [rsp+58h] [rbp-B0h] BYREF
  int v9; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v10[128]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v11[104]; // [rsp+F0h] [rbp-18h] BYREF
  std::locale::facet *v12; // [rsp+170h] [rbp+68h]

  v7[2] = -2LL;
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v8);
  if ( __TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA);
    if ( __TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA == -1 )
    {
      v12 = (std::locale::facet *)operator new(0x30uLL);
      std::numpunct<char>::numpunct<char>(v12);
      *(_QWORD *)v12 = &off_18029A6D8;
      v7[1] = std::locale::_Init(1);
      std::locale::locale_nlohmann::_anonymous_namespace_::DecimalSeparator_(v4, (__int64)v7, v12);
      std::locale::~locale((std::locale *)v7);
      atexit(`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump'::`2'::`dynamic atexit destructor for 'loc'');
      Init_thread_footer(&__TSS0__1__dump___basic_json_Vmap_std__Vvector_2_V__basic_string_DU__char_traits_D_std__V__allocator_D_2__2__N_J_KNVallocator_2__nlohmann__QEBA_AV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std__H_Z_4HA);
    }
  }
  std::ios::imbue(
    (char *)v8 + *(int *)(v8[0] + 4LL),
    v7,
    &`nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump'::`2'::loc);
  std::locale::~locale((std::locale *)v7);
  std::ios_base::precision((std::ios_base *)((char *)v8 + *(int *)(v8[0] + 4LL)), 15LL);
  LODWORD(v6) = 0;
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::dump(
    a1,
    (__int64)&v9,
    0,
    0,
    v6);
  std::stringbuf::str((__int64)v10, a2);
  std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v11);
  std::ios::~ios<char,std::char_traits<char>>(v11);
  return a2;
}
