/*
 * XREFs of ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180033D64
 * Callers:
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x1800206A0 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x180197498 (-InitializeToolSummary@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSetti.c)
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801A2ABC (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     ?GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1801A39AC (-GetGlobalConfig@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAPEAU.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA8CC (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 * Callees:
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180048484 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ?clear@ios_base@std@@QEAAXH_N@Z @ 0x1800497F8 (-clear@ios_base@std@@QEAAXH_N@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x18023C530 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
        __int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 *v4; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  void (__fastcall ***v8)(_QWORD, __int64); // r8
  __int64 v9; // r15
  void (__fastcall ***v10)(_QWORD, __int64); // rax
  _QWORD *v11; // rbx
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  *(_QWORD *)a1 = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbtable'{for `std::basic_istream<unsigned short>'};
  v2 = a1 + 16;
  *(_QWORD *)(a1 + 16) = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbtable'{for `std::basic_ostream<unsigned short>'};
  *(_QWORD *)(a1 + 152) = &std::basic_ios<unsigned short>::`vftable';
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_istream<unsigned short>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 24;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = a1 + *(int *)(*(_QWORD *)a1 + 4LL);
  *(_QWORD *)(v3 + 64) = 0LL;
  *(_QWORD *)(v3 + 8) = 0LL;
  *(_DWORD *)(v3 + 20) = 0;
  *(_DWORD *)(v3 + 24) = 513;
  *(_QWORD *)(v3 + 32) = 6LL;
  *(_QWORD *)(v3 + 40) = 0LL;
  *(_QWORD *)(v3 + 48) = 0LL;
  *(_QWORD *)(v3 + 56) = 0LL;
  std::ios_base::clear((std::ios_base *)v3, 0, 0);
  v4 = (__int64 *)operator new(8uLL);
  if ( v4 )
    *v4 = (__int64)std::locale::_Init(1);
  else
    v4 = 0LL;
  *(_QWORD *)(v3 + 64) = v4;
  v5 = (_QWORD *)(a1 + 24);
  *(_QWORD *)(v3 + 72) = a1 + 24;
  *(_QWORD *)(v3 + 80) = 0LL;
  v6 = *v4;
  v13 = v6;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v9 = std::use_facet<std::ctype<unsigned short>>(&v13);
  if ( v6 )
  {
    v10 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v8 = v10;
    if ( v10 )
      (**v10)(v10, 1LL);
  }
  LOBYTE(v7) = 32;
  *(_WORD *)(v3 + 88) = (*(__int64 (__fastcall **)(__int64, __int64, void (__fastcall ***)(_QWORD, __int64)))(*(_QWORD *)v9 + 96LL))(
                          v9,
                          v7,
                          v8);
  if ( !*(_QWORD *)(v3 + 72) )
    std::ios_base::clear((std::ios_base *)v3, *(_DWORD *)(v3 + 16) | 4, 0);
  v13 = v2;
  *(_QWORD *)(*(int *)(*(_QWORD *)v2 + 4LL) + v2) = &std::basic_ostream<unsigned short>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)v2 + 4LL) + v2 - 4) = *(_DWORD *)(*(_QWORD *)v2 + 4LL) - 16;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_iostream<unsigned short>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 32;
  *(_QWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1) = &std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vftable';
  *(_DWORD *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1 - 4) = *(_DWORD *)(*(_QWORD *)a1 + 4LL) - 152;
  v13 = a1 + 24;
  *v5 = &std::basic_streambuf<unsigned short>::`vftable';
  v11 = operator new(8uLL);
  if ( v11 )
    *v11 = std::locale::_Init(1);
  else
    v11 = 0LL;
  *(_QWORD *)(a1 + 120) = v11;
  *(_QWORD *)(a1 + 48) = a1 + 32;
  *(_QWORD *)(a1 + 56) = a1 + 40;
  *(_QWORD *)(a1 + 80) = a1 + 64;
  *(_QWORD *)(a1 + 88) = a1 + 72;
  *(_QWORD *)(a1 + 104) = a1 + 96;
  *(_QWORD *)(a1 + 112) = a1 + 100;
  *(_QWORD *)(a1 + 40) = 0LL;
  **(_QWORD **)(a1 + 88) = 0LL;
  **(_DWORD **)(a1 + 112) = 0;
  **(_QWORD **)(a1 + 48) = 0LL;
  **(_QWORD **)(a1 + 80) = 0LL;
  **(_DWORD **)(a1 + 104) = 0;
  *v5 = &std::basic_stringbuf<unsigned short>::`vftable';
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  return a1;
}
