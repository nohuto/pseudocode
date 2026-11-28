/*
 * XREFs of ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180254DDC
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z @ 0x180256070 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180256070.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z @ 0x180256230 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180256230.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18003E21C (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1locale@std@@QEAA@XZ @ 0x1800EF984 (--1locale@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z @ 0x18024DE74 (--$use_facet@V-$ctype@G@std@@@std@@YAAEBV-$ctype@G@0@AEBVlocale@0@@Z.c)
 *     ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z @ 0x18024E03C (--$use_facet@V-$numpunct@G@std@@@std@@YAAEBV-$numpunct@G@0@AEBVlocale@0@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18024E42C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0locale@std@@QEAA@AEBV01@@Z @ 0x18024E798 (--0locale@std@@QEAA@AEBV01@@Z.c)
 *     ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z @ 0x180255BA0 (-_Put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z @ 0x180255BFC (-_Rep@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_i.c)
 *     ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180256B8C (-grouping@-$numpunct@G@std@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180256CA0 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z.c)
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
  std::numpunct<unsigned short> *v19; // rbx
  unsigned __int64 v20; // r15
  wchar_t v21; // bx
  __int16 v22; // cx
  char *v23; // rax
  unsigned __int64 v24; // r15
  char *v25; // rbx
  wchar_t v26; // r12
  unsigned __int64 v27; // rcx
  char *v28; // rax
  unsigned __int64 Myres; // r15
  __int64 Wide; // rbx
  unsigned __int64 v31; // rbx
  int v32; // eax
  wchar_t v33; // r12
  std::ostreambuf_iterator<unsigned short> *v34; // rax
  const wchar_t *v35; // r9
  std::ostreambuf_iterator<unsigned short> *v36; // rax
  const wchar_t *v37; // r9
  std::ostreambuf_iterator<unsigned short> *v38; // rax
  const wchar_t *v39; // r9
  std::ostreambuf_iterator<unsigned short> v40; // xmm0
  char *v41; // rax
  __int16 Control; // [rsp+3Ch] [rbp-95h] BYREF
  _QWORD v44[3]; // [rsp+40h] [rbp-91h] BYREF
  std::locale _Loc; // [rsp+58h] [rbp-79h] BYREF
  unsigned __int64 v46; // [rsp+60h] [rbp-71h]
  std::ostreambuf_iterator<unsigned short> _Off; // [rsp+68h] [rbp-69h] BYREF
  std::ostreambuf_iterator<unsigned short> *v48; // [rsp+78h] [rbp-59h]
  std::wstring _Groupstring; // [rsp+80h] [rbp-51h] BYREF
  std::string _Grouping; // [rsp+A0h] [rbp-31h] BYREF
  unsigned __int64 v51; // [rsp+C0h] [rbp-11h]

  _Groupstring._Bx._Ptr = (wchar_t *)-2LL;
  v48 = result;
  v46 = _Count;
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
  LOWORD(v44[0]) = v16->do_widen((std::ctype<unsigned short> *)v16, v17);
  std::wstring::wstring((std::wstring *)&_Groupstring._Bx._Alias[8], v46, 0);
  v18 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v18 = *(char **)&_Groupstring._Bx._Alias[8];
  v16->do_widen((std::ctype<unsigned short> *)v16, _Buf, &_Buf[v46], (wchar_t *)v18);
  std::locale::locale(&_Loc, _Iosbase->_Ploc);
  v19 = (std::numpunct<unsigned short> *)std::use_facet<std::numpunct<unsigned short>>(&_Loc);
  v44[1] = v19;
  std::locale::~locale(&_Loc);
  std::numpunct<unsigned short>::grouping(v19, (std::string *)&_Grouping._Bx._Alias[8]);
  WORD1(v44[0]) = v19->do_thousands_sep(v19);
  v20 = *(_QWORD *)&_Off._Failed;
  if ( *(_QWORD *)&_Off._Failed == v46 )
  {
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v15, _Beforepoint, v44[0]);
  }
  else
  {
    v21 = v44[0];
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v15, _Trailing, v44[0]);
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v20 + 1, _Afterpoint, v21);
    v22 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v44[1] + 24LL))(v44[1]);
    v23 = &_Groupstring._Bx._Alias[8];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v23 = *(char **)&_Groupstring._Bx._Alias[8];
    *(_WORD *)&v23[2 * v20] = v22;
    std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v20, _Beforepoint, v21);
    v15 = v20;
  }
  v24 = v15 + _Beforepoint;
  v25 = &_Grouping._Bx._Buf[8];
  if ( v51 >= 0x10 )
    v25 = *(char **)&_Grouping._Bx._Alias[8];
  if ( *v25 != 127 )
  {
    v26 = WORD1(v44[0]);
    do
    {
      if ( *v25 <= 0 )
        break;
      v27 = *v25;
      if ( v27 >= v24 - v13 )
        break;
      v24 -= v27;
      std::wstring::insert((std::wstring *)&_Groupstring._Bx._Alias[8], v24, 1uLL, v26);
      v28 = v25 + 1;
      if ( v25[1] <= 0 )
        v28 = v25;
      v25 = v28;
    }
    while ( *v28 != 127 );
  }
  Myres = _Groupstring._Myres;
  Wide = _Iosbase->_Wide;
  if ( Wide <= 0 || Wide <= _Groupstring._Myres )
    v31 = 0LL;
  else
    v31 = Wide - _Groupstring._Myres;
  v32 = _Iosbase->_Fmtfl & 0x1C0;
  *(std::ostreambuf_iterator<unsigned short> *)&v44[1] = *_Dest;
  if ( v32 == 64 )
  {
    v39 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v39 = *(const wchar_t **)&_Groupstring._Bx._Alias[8];
    v36 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
            this,
            &_Off,
            (std::ostreambuf_iterator<unsigned short> *)&v44[1],
            v39,
            v13);
    v33 = _Fill;
  }
  else if ( v32 == 256 )
  {
    v37 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v37 = *(const wchar_t **)&_Groupstring._Bx._Alias[8];
    v38 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
            this,
            &_Off,
            (std::ostreambuf_iterator<unsigned short> *)&v44[1],
            v37,
            v13);
    *_Dest = *v38;
    *(std::ostreambuf_iterator<unsigned short> *)&v44[1] = *v38;
    v33 = _Fill;
    v36 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
            this,
            &_Off,
            (std::ostreambuf_iterator<unsigned short> *)&v44[1],
            _Fill,
            v31);
    v31 = 0LL;
  }
  else
  {
    v33 = _Fill;
    v34 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
            this,
            &_Off,
            (std::ostreambuf_iterator<unsigned short> *)&v44[1],
            _Fill,
            v31);
    *_Dest = *v34;
    v31 = 0LL;
    *(std::ostreambuf_iterator<unsigned short> *)&v44[1] = *v34;
    v35 = &_Groupstring._Bx._Buf[4];
    if ( _Grouping._Bx._Ptr >= (char *)8 )
      v35 = *(const wchar_t **)&_Groupstring._Bx._Alias[8];
    v36 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
            this,
            &_Off,
            (std::ostreambuf_iterator<unsigned short> *)&v44[1],
            v35,
            v13);
  }
  v40 = *v36;
  *_Dest = *v36;
  *(std::ostreambuf_iterator<unsigned short> *)&v44[1] = v40;
  v41 = &_Groupstring._Bx._Alias[8];
  if ( _Grouping._Bx._Ptr >= (char *)8 )
    v41 = *(char **)&_Groupstring._Bx._Alias[8];
  *_Dest = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
              this,
              &_Off,
              (std::ostreambuf_iterator<unsigned short> *)&v44[1],
              (const wchar_t *)&v41[2 * v13],
              Myres - v13);
  _Iosbase->_Wide = 0LL;
  *(std::ostreambuf_iterator<unsigned short> *)&v44[1] = *_Dest;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
    this,
    v48,
    (std::ostreambuf_iterator<unsigned short> *)&v44[1],
    v33,
    v31);
  std::string::_Tidy((std::string *)&_Grouping._Bx._Alias[8], 1, 0LL);
  std::wstring::_Tidy((std::wstring *)&_Groupstring._Bx._Alias[8], 1, 0LL);
  return v48;
}
