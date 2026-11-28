/*
 * XREFs of ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x1800CD340
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001CCE8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x1800B50C8 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800B71F4 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x1800CBCB8 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x1800CC0B0 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?falsename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1800CE234 (-falsename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 *     ?truename@?$numpunct@G@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1800D030C (-truename@-$numpunct@G@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6)
{
  const struct std::locale::facet *v10; // rbx
  void **v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned __int16 *v15; // r9
  __int128 v16; // xmm0
  __int128 v18; // [rsp+40h] [rbp-59h] BYREF
  __int64 v19; // [rsp+50h] [rbp-49h]
  void *v20[2]; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v21; // [rsp+68h] [rbp-31h]
  unsigned __int64 v22; // [rsp+70h] [rbp-29h]
  _OWORD v23[2]; // [rsp+78h] [rbp-21h] BYREF

  v19 = -2LL;
  if ( (*(_DWORD *)(a4 + 24) & 0x4000) != 0 )
  {
    std::locale::locale((std::locale *)&v18, *(const struct std::locale **)(a4 + 64));
    v10 = std::use_facet<std::numpunct<unsigned short>>((std::locale *)&v18);
    std::locale::~locale((std::locale *)&v18);
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(v20[0]) = 0;
    if ( a6 )
      v11 = (void **)std::numpunct<unsigned short>::truename(v10, v23);
    else
      v11 = (void **)std::numpunct<unsigned short>::falsename(v10, v23);
    std::wstring::assign(v20, v11);
    std::wstring::_Tidy((void **)v23, 1, 0LL);
    v12 = *(_QWORD *)(a4 + 40);
    v13 = v21;
    if ( v12 <= 0 || v12 <= v21 )
      v14 = 0LL;
    else
      v14 = v12 - v21;
    if ( (*(_DWORD *)(a4 + 24) & 0x1C0) != 0x40 )
    {
      v18 = *a3;
      *a3 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v23, &v18, a5, v14);
      v14 = 0LL;
    }
    v18 = *a3;
    v15 = (unsigned __int16 *)v20;
    if ( v22 >= 8 )
      v15 = (unsigned __int16 *)v20[0];
    v16 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(a1, v23, &v18, v15, v13);
    *(_QWORD *)(a4 + 40) = 0LL;
    v18 = v16;
    std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, a2, &v18, a5, v14);
    std::wstring::_Tidy(v20, 1, 0LL);
  }
  else
  {
    v18 = *a3;
    (*(void (__fastcall **)(__int64, _OWORD *, __int128 *))(*(_QWORD *)a1 + 72LL))(a1, a2, &v18);
  }
  return a2;
}
