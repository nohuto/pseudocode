/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x18021D764
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x18021EAF0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18021EAF0.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x18021ECB0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18021ECB0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18007B920 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800AF6B8 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x180215794 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x180215974 (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180215D48 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x1802160E0 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x18021E584 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x18021E5E8 (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x18021F788 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
 */

// Hidden C++ exception states: #wind=4
std::ostreambuf_iterator<unsigned short> *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput(
        std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short> > *this,
        std::ostreambuf_iterator<unsigned short> *result,
        std::ostreambuf_iterator<unsigned short> *_Dest,
        std::ios_base *_Iosbase,
        wchar_t _Fill,
        char *_Buf,
        unsigned __int64 _Beforepoint,
        unsigned __int64 _Afterpoint,
        unsigned __int64 _Trailing,
        unsigned __int64 _Count)
{
  unsigned __int64 v13; // rdi
  const char *v14; // r8
  size_t v15; // r12
  const std::ctype<unsigned short> *v16; // rbx
  __int64 v17; // rdx
  char *v18; // r9
  const std::numpunct<unsigned short> *v19; // rbx
  unsigned __int64 v20; // r15
  unsigned __int64 v21; // rbx
  wchar_t v22; // bx
  __int16 v23; // ax
  char *v24; // rcx
  wchar_t v25; // r9
  unsigned __int64 v26; // r15
  char *v27; // rbx
  char v28; // al
  wchar_t v29; // r12
  char *v30; // rax
  unsigned __int64 Myres; // r15
  __int64 Wide; // rbx
  unsigned __int64 v33; // rbx
  int v34; // eax
  wchar_t v35; // r12
  std::ostreambuf_iterator<unsigned short> *v36; // rax
  const wchar_t *v37; // r9
  std::ostreambuf_iterator<unsigned short> *v38; // rax
  const wchar_t *v39; // r9
  const wchar_t *v40; // r9
  std::ostreambuf_iterator<unsigned short> v41; // xmm0
  char *v42; // rax
  __int128 v43; // xmm0
  __int16 Control; // [rsp+3Ch] [rbp-95h] BYREF
  _QWORD v46[3]; // [rsp+40h] [rbp-91h] BYREF
  std::locale _Loc; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int64 v48; // [rsp+60h] [rbp-71h]
  std::ostreambuf_iterator<unsigned short> _Off; // [rsp+68h] [rbp-69h] BYREF
  std::ostreambuf_iterator<unsigned short> *v50; // [rsp+78h] [rbp-59h]
  std::wstring _Groupstring; // [rsp+80h] [rbp-51h] BYREF
  std::string _Grouping; // [rsp+A0h] [rbp-31h] BYREF
  unsigned __int64 v53; // [rsp+C0h] [rbp-11h]

  _Groupstring._Bx._Ptr = (wchar_t *)-2LL;
  v50 = result;
  v48 = _Count;
  v13 = _Count && ((*_Buf - 43) & 0xFD) == 0;
  if ( (_Iosbase->_Fmtfl & 0x3000) == 0x3000 )
  {
    v14 = "pP";
    if ( v13 + 2 <= _Count && _Buf[v13] == 48 && ((_Buf[v13 + 1] - 88) & 0xDF) == 0 )
      v13 += 2LL;
  }
  else
  {
    v14 = "eE";
  }
  v15 = strcspn(_Buf, v14);
  Control = 46;
  LOBYTE(Control) = *localeconv()->decimal_point;
  *(_QWORD *)&_Off._Failed = strcspn(_Buf, (const char *)&Control);
  std::locale::locale(&_Loc, _Iosbase->_Ploc);
  v16 = std::use_facet<std::ctype<unsigned short>>(&_Loc);
  std::locale::~locale(&_Loc);
  LOBYTE(v17) = 48;
  LOWORD(v46[0]) = v16->do_widen((std::ctype<unsigned short> *)v16, v17);
  std::wstring::wstring((std::wstring *)&_Groupstring._Bx._Alias[8], v48, 0);
  v18 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v18 = *(char **)&_Groupstring._Bx._Alias[8];
  v16->do_widen((std::ctype<unsigned short> *)v16, _Buf, &_Buf[v48], (wchar_t *)v18);
  std::locale::locale(&_Loc, _Iosbase->_Ploc);
  v19 = std::use_facet<std::numpunct<unsigned short>>(&_Loc);
  v46[1] = v19;
  std::locale::~locale(&_Loc);
  v19->do_grouping((std::numpunct<unsigned short> *)v19, (std::string *)&_Grouping._Bx._Alias[8]);
  WORD1(v46[0]) = v19->do_thousands_sep((std::numpunct<unsigned short> *)v19);
  v20 = *(_QWORD *)&_Off._Failed;
  if ( *(_QWORD *)&_Off._Failed == v48 )
  {
    v21 = _Beforepoint;
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v15, _Beforepoint, v46[0]);
  }
  else
  {
    v22 = v46[0];
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v15, _Trailing, v46[0]);
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v20 + 1, _Afterpoint, v22);
    v23 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v46[1] + 24LL))(v46[1]);
    v24 = &_Groupstring._Bx._Alias[8];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v24 = *(char **)&_Groupstring._Bx._Alias[8];
    *(_WORD *)&v24[2 * v20] = v23;
    v25 = v22;
    v21 = _Beforepoint;
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v20, _Beforepoint, v25);
    v15 = v20;
  }
  v26 = v15 + v21;
  v27 = &_Grouping._Bx._Buf[8];
  if ( v53 >= 0x10 )
    v27 = *(char **)&_Grouping._Bx._Alias[8];
  v28 = *v27;
  if ( *v27 != 127 )
  {
    v29 = WORD1(v46[0]);
    do
    {
      if ( v28 <= 0 || v28 >= v26 - v13 )
        break;
      v26 -= v28;
      std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v26, 1uLL, v29);
      v30 = v27 + 1;
      if ( v27[1] <= 0 )
        v30 = v27;
      v27 = v30;
      v28 = *v30;
    }
    while ( v28 != 127 );
  }
  Myres = _Groupstring._Myres;
  Wide = _Iosbase->_Wide;
  if ( Wide <= 0 || Wide <= _Groupstring._Myres )
    v33 = 0LL;
  else
    v33 = Wide - _Groupstring._Myres;
  v34 = _Iosbase->_Fmtfl & 0x1C0;
  *(std::ostreambuf_iterator<unsigned short> *)&v46[1] = *_Dest;
  if ( v34 == 64 )
  {
    v40 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v40 = *(const wchar_t **)&_Groupstring._Bx._Alias[8];
    v38 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
            this,
            &_Off,
            (std::ostreambuf_iterator<unsigned short> *)&v46[1],
            v40,
            v13);
    v35 = _Fill;
  }
  else if ( v34 == 256 )
  {
    v39 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v39 = *(const wchar_t **)&_Groupstring._Bx._Alias[8];
    *(std::ostreambuf_iterator<unsigned short> *)&v46[1] = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                                                              this,
                                                              &_Off,
                                                              (std::ostreambuf_iterator<unsigned short> *)&v46[1],
                                                              v39,
                                                              v13);
    v35 = _Fill;
    v38 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
            this,
            &_Off,
            (std::ostreambuf_iterator<unsigned short> *)&v46[1],
            _Fill,
            v33);
    v33 = 0LL;
  }
  else
  {
    v35 = _Fill;
    v36 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
            this,
            &_Off,
            (std::ostreambuf_iterator<unsigned short> *)&v46[1],
            _Fill,
            v33);
    v33 = 0LL;
    *(std::ostreambuf_iterator<unsigned short> *)&v46[1] = *v36;
    v37 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v37 = *(const wchar_t **)&_Groupstring._Bx._Alias[8];
    v38 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
            this,
            &_Off,
            (std::ostreambuf_iterator<unsigned short> *)&v46[1],
            v37,
            v13);
  }
  v41 = *v38;
  *_Dest = *v38;
  *(std::ostreambuf_iterator<unsigned short> *)&v46[1] = v41;
  v42 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v42 = *(char **)&_Groupstring._Bx._Alias[8];
  v43 = (__int128)*std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                     this,
                     &_Off,
                     (std::ostreambuf_iterator<unsigned short> *)&v46[1],
                     (const wchar_t *)&v42[2 * v13],
                     Myres - v13);
  _Iosbase->_Wide = 0LL;
  *(_OWORD *)&v46[1] = v43;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
    this,
    v50,
    (std::ostreambuf_iterator<unsigned short> *)&v46[1],
    v35,
    v33);
  std::string::_Tidy((std::string *)&_Grouping._Bx._Alias[8], 1, 0LL);
  std::wstring::_Tidy((std::wstring *)&_Groupstring._Bx._Alias[8], 1, 0LL);
  return v50;
}
