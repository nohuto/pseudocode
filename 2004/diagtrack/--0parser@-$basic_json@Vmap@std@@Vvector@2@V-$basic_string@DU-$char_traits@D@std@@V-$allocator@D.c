/*
 * XREFs of ??0parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@PEBDV?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@std@@@Z @ 0x180016FCC
 * Callers:
 *     ??$parse@V?$_String_view_iterator@U?$char_traits@D@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@V?$_String_view_iterator@U?$char_traits@D@std@@@std@@0V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x1800163F4 (--$parse@V-$_String_view_iterator@U-$char_traits@D@std@@@std@@$0A@@-$basic_json@Vmap@std@@Vvecto.c)
 *     ??$parse@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@SA?AV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@0V?$function@$$A6A_NHW4parse_event_t@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAV23@@Z@3@@Z @ 0x18001718C (--$parse@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@D@std@@@std@@@std@@$0A@@-$bas.c)
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x1800172F0 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??0?$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z @ 0x180016F8C (--0-$function@$$A6AXJU_GUID@@0@Z@std@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::parser::parser(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx

  *(_DWORD *)a1 = 0;
  std::function<void (long,_GUID,_GUID)>::function<void (long,_GUID,_GUID)>(a1 + 8, a3);
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 15LL;
  *(_BYTE *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 120) = &word_1802F186A;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 160) = 13;
  *(_QWORD *)(a1 + 144) = &word_1802F186A;
  *(_QWORD *)(a1 + 128) = &word_1802F186A;
  *(_QWORD *)(a1 + 152) = &word_1802F186A;
  v6 = *(_QWORD *)(a3 + 56);
  if ( v6 )
  {
    LOBYTE(v5) = v6 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  return a1;
}
