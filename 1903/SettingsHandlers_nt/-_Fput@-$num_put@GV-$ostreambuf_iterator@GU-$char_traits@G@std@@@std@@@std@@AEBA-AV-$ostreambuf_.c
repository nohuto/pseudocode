/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x1800CA938
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x1800CCDA0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_1800CCDA0.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x1800CCF60 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_1800CCF60.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18000CE30 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x18001CCE8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x1800B4EE8 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x1800B50C8 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x1800B5CFC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1800B71F4 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x1800CBCB8 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x1800CC0B0 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800CEB54 (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x1800CECA4 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
        int a1,
        __int64 a2,
        __int128 *a3,
        __int64 a4,
        unsigned __int16 a5,
        char *Str,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10)
{
  __int64 v13; // rdi
  const char *v14; // r8
  size_t v15; // r12
  const struct std::locale::facet *v16; // rbx
  __int64 v17; // rdx
  void **v18; // r9
  const struct std::locale::facet *v19; // rbx
  size_t v20; // r15
  __int64 v21; // rbx
  unsigned __int16 v22; // bx
  __int16 v23; // ax
  void **v24; // rcx
  __int64 v25; // r9
  size_t v26; // r15
  char *v27; // rbx
  char v28; // al
  unsigned __int16 v29; // r12
  char *v30; // rax
  unsigned __int64 v31; // r15
  __int64 v32; // rbx
  __int64 v33; // rbx
  int v34; // eax
  unsigned __int16 v35; // r12
  _OWORD *v36; // rax
  void **v37; // r9
  __int128 *v38; // rax
  void **v39; // r9
  void **v40; // r9
  __int128 v41; // xmm0
  void **v42; // rax
  __int128 v43; // xmm0
  __int16 Control; // [rsp+3Ch] [rbp-95h] BYREF
  _QWORD v46[3]; // [rsp+40h] [rbp-91h] BYREF
  char v47[8]; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int64 v48; // [rsp+60h] [rbp-71h]
  _QWORD v49[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v50; // [rsp+78h] [rbp-59h]
  __int64 v51; // [rsp+80h] [rbp-51h]
  void *v52[2]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v53; // [rsp+98h] [rbp-39h]
  unsigned __int64 v54; // [rsp+A0h] [rbp-31h]
  void *v55[4]; // [rsp+A8h] [rbp-29h] BYREF

  v51 = -2LL;
  v50 = a2;
  v48 = a10;
  v13 = a10 && ((*Str - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v14 = "pP";
    if ( v13 + 2 <= a10 && Str[v13] == 48 && ((Str[v13 + 1] - 88) & 0xDF) == 0 )
      v13 += 2LL;
  }
  else
  {
    v14 = "eE";
  }
  v15 = strcspn(Str, v14);
  Control = 46;
  LOBYTE(Control) = *localeconv()->decimal_point;
  v49[0] = strcspn(Str, (const char *)&Control);
  std::locale::locale((std::locale *)v47, *(const struct std::locale **)(a4 + 64));
  v16 = std::use_facet<std::ctype<unsigned short>>((std::locale *)v47);
  std::locale::~locale((std::locale *)v47);
  LOBYTE(v17) = 48;
  LOWORD(v46[0]) = (*(__int64 (__fastcall **)(const struct std::locale::facet *, __int64))(*(_QWORD *)v16 + 96LL))(
                     v16,
                     v17);
  std::wstring::wstring((__int64)v52);
  v18 = v52;
  if ( v54 >= 8 )
    v18 = (void **)v52[0];
  (*(void (__fastcall **)(const struct std::locale::facet *, char *, char *, void **))(*(_QWORD *)v16 + 88LL))(
    v16,
    Str,
    &Str[v48],
    v18);
  std::locale::locale((std::locale *)v47, *(const struct std::locale **)(a4 + 64));
  v19 = std::use_facet<std::numpunct<unsigned short>>((std::locale *)v47);
  v46[1] = v19;
  std::locale::~locale((std::locale *)v47);
  std::numpunct<unsigned short>::grouping(v19, v55);
  WORD1(v46[0]) = (*(__int64 (__fastcall **)(const struct std::locale::facet *))(*(_QWORD *)v19 + 32LL))(v19);
  v20 = v49[0];
  if ( v49[0] == v48 )
  {
    v21 = a7;
    std::wstring::insert(v52, v15, a7, LOWORD(v46[0]));
  }
  else
  {
    v22 = v46[0];
    std::wstring::insert(v52, v15, a9, LOWORD(v46[0]));
    std::wstring::insert(v52, v20 + 1, a8, v22);
    v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v46[1] + 24LL))(v46[1]);
    v24 = v52;
    if ( v54 >= 8 )
      v24 = (void **)v52[0];
    *((_WORD *)v24 + v20) = v23;
    v25 = v22;
    v21 = a7;
    std::wstring::insert(v52, v20, a7, v25);
    v15 = v20;
  }
  v26 = v15 + v21;
  v27 = (char *)v55;
  if ( v55[3] >= (void *)0x10 )
    v27 = (char *)v55[0];
  v28 = *v27;
  if ( *v27 != 127 )
  {
    v29 = WORD1(v46[0]);
    do
    {
      if ( v28 <= 0 || v28 >= v26 - v13 )
        break;
      v26 -= v28;
      std::wstring::insert(v52, v26, 1LL, v29);
      v30 = v27 + 1;
      if ( v27[1] <= 0 )
        v30 = v27;
      v27 = v30;
      v28 = *v30;
    }
    while ( v28 != 127 );
  }
  v31 = v53;
  v32 = *(_QWORD *)(a4 + 40);
  if ( v32 <= 0 || v32 <= v53 )
    v33 = 0LL;
  else
    v33 = v32 - v53;
  v34 = *(_DWORD *)(a4 + 24) & 0x1C0;
  *(_OWORD *)&v46[1] = *a3;
  if ( v34 == 64 )
  {
    v40 = v52;
    if ( v54 >= 8 )
      LODWORD(v40) = v52[0];
    v38 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v49,
                        (unsigned int)&v46[1],
                        (_DWORD)v40,
                        v13);
    v35 = a5;
  }
  else if ( v34 == 256 )
  {
    v39 = v52;
    if ( v54 >= 8 )
      LODWORD(v39) = v52[0];
    *(_OWORD *)&v46[1] = *(_OWORD *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                                      a1,
                                      (unsigned int)v49,
                                      (unsigned int)&v46[1],
                                      (_DWORD)v39,
                                      v13);
    v35 = a5;
    v38 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                        a1,
                        (unsigned int)v49,
                        (unsigned int)&v46[1],
                        a5,
                        v33);
    v33 = 0LL;
  }
  else
  {
    v35 = a5;
    v36 = (_OWORD *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                      a1,
                      (unsigned int)v49,
                      (unsigned int)&v46[1],
                      a5,
                      v33);
    v33 = 0LL;
    *(_OWORD *)&v46[1] = *v36;
    v37 = v52;
    if ( v54 >= 8 )
      LODWORD(v37) = v52[0];
    v38 = (__int128 *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                        a1,
                        (unsigned int)v49,
                        (unsigned int)&v46[1],
                        (_DWORD)v37,
                        v13);
  }
  v41 = *v38;
  *a3 = *v38;
  *(_OWORD *)&v46[1] = v41;
  v42 = v52;
  if ( v54 >= 8 )
    LODWORD(v42) = v52[0];
  v43 = *(_OWORD *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                     a1,
                     (unsigned int)v49,
                     (unsigned int)&v46[1],
                     (int)v42 + 2 * (int)v13,
                     v31 - v13);
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_OWORD *)&v46[1] = v43;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(a1, v50, (unsigned int)&v46[1], v35, v33);
  std::string::_Tidy(v55, 1, 0LL);
  std::wstring::_Tidy(v52, 1, 0LL);
  return v50;
}
