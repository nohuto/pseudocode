/*
 * XREFs of ??$_Regex_replace1@V?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEB_WV?$regex_traits@_W@2@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@V10@PEB_W1AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@W4match_flag_type@regex_constants@0@@Z @ 0x18022F884
 * Callers:
 *     ??$regex_replace@V?$regex_traits@_W@std@@_WU?$char_traits@_W@2@V?$allocator@_W@2@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@PEB_WW4match_flag_type@regex_constants@0@@Z @ 0x18022FD80 (--$regex_replace@V-$regex_traits@_W@std@@_WU-$char_traits@_W@2@V-$allocator@_W@2@@std@@YA-AV-$ba.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??$_Regex_search1@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@_WV?$regex_traits@_W@2@PEB_W@std@@YA_NPEB_W0PEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@AEBV?$basic_regex@_WV?$regex_traits@_W@std@@@0@W4match_flag_type@regex_constants@0@0@Z @ 0x1801752A0 (--$_Regex_search1@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@_WV-$regex_traits@_W@2@PEB_W@s.c)
 *     ??$_Format_default@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18022F3CC (--$_Format_default@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@.c)
 *     ??$_Format_sed@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@PEB_WV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@AEBV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@0@V10@PEB_W2W4match_flag_type@regex_constants@0@@Z @ 0x18022F6CC (--$_Format_sed@PEB_WV-$allocator@V-$sub_match@PEB_W@std@@@std@@PEB_WV-$back_insert_iterator@V-$b.c)
 */

// Hidden C++ exception states: #wind=1
void ***__fastcall std::_Regex_replace1<std::back_insert_iterator<std::wstring>,wchar_t const *,std::regex_traits<wchar_t>,wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>(
        void ***a1,
        void **a2,
        unsigned __int16 *a3,
        unsigned __int64 a4,
        __int64 *a5,
        unsigned __int16 *a6)
{
  __int64 v9; // r15
  int v10; // r12d
  int v11; // eax
  unsigned __int16 *v12; // r14
  unsigned __int16 *v13; // rsi
  unsigned __int64 v14; // rdi
  unsigned __int16 *v15; // rcx
  unsigned __int16 *v16; // r9
  void ***v17; // rax
  void *v18; // r8
  __int64 v19; // rdx
  _QWORD *v20; // rax
  __int64 *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r14
  unsigned __int64 v26; // rdi
  unsigned __int16 *v28; // [rsp+28h] [rbp-81h]
  __int64 v29; // [rsp+38h] [rbp-71h] BYREF
  char v30; // [rsp+40h] [rbp-69h]
  __int128 v31; // [rsp+48h] [rbp-61h]
  __int128 v32; // [rsp+58h] [rbp-51h]
  unsigned __int64 v33; // [rsp+68h] [rbp-41h]
  char v34; // [rsp+70h] [rbp-39h]
  __int128 v35; // [rsp+78h] [rbp-31h]
  char v36; // [rsp+88h] [rbp-21h]
  _QWORD v37[2]; // [rsp+90h] [rbp-19h] BYREF
  char v38; // [rsp+A0h] [rbp-9h]
  __int64 v39; // [rsp+A8h] [rbp-1h]
  void **v40; // [rsp+B0h] [rbp+7h] BYREF
  void **v42; // [rsp+108h] [rbp+5Fh] BYREF

  v39 = -2LL;
  v9 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v35 = 0LL;
  v36 = 0;
  v37[0] = 0LL;
  v37[1] = 0LL;
  v38 = 0;
  v10 = 0;
  v11 = 0;
  v12 = a6;
  while ( std::_Regex_search1<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t,std::regex_traits<wchar_t>,wchar_t const *>(
            (__int64)a3,
            a4,
            (__int64)&v29,
            a5,
            v10 | v11,
            (__int64)a3) )
  {
    v13 = (unsigned __int16 *)*((_QWORD *)&v32 + 1);
    v14 = (v33 - *((_QWORD *)&v32 + 1) + 1) >> 1;
    if ( *((_QWORD *)&v32 + 1) > v33 )
      v14 = 0LL;
    if ( v14 )
    {
      do
      {
        std::wstring::push_back(a2, *v13++);
        ++v9;
      }
      while ( v9 != v14 );
    }
    v15 = v12;
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v15 = *(unsigned __int16 **)v12;
    v16 = v12;
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v16 = *(unsigned __int16 **)v12;
    v28 = &v15[*((_QWORD *)v12 + 2)];
    if ( (v10 & 0x400) != 0 )
      v17 = std::_Format_sed<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
              &v42,
              (__int64)&v29,
              a2,
              v16,
              v28);
    else
      v17 = std::_Format_default<wchar_t const *,std::allocator<std::sub_match<wchar_t const *>>,wchar_t const *,std::back_insert_iterator<std::wstring>>(
              &v40,
              &v29,
              a2,
              v16,
              v28);
    a2 = *v17;
    v18 = (void *)v31;
    v9 = 0LL;
    v19 = (*((_QWORD *)&v31 + 1) - (_QWORD)v31) / 24LL;
    v20 = v37;
    if ( v19 )
      v20 = (_QWORD *)v31;
    a3 = (unsigned __int16 *)v20[1];
    if ( a3 == (unsigned __int16 *)a4 )
      goto LABEL_27;
    v21 = v37;
    if ( v19 )
      v21 = (__int64 *)v31;
    v22 = v37;
    if ( v19 )
      v22 = (_QWORD *)v31;
    v23 = *v21;
    v24 = v22[1];
    if ( v23 != v24 )
      v10 |= 0x100u;
    v11 = 0x2000;
    if ( v23 != v24 )
      v11 = 0;
  }
  v18 = (void *)v31;
LABEL_27:
  v25 = 0LL;
  v26 = (a4 - (unsigned __int64)a3 + 1) >> 1;
  if ( (unsigned __int64)a3 > a4 )
    v26 = 0LL;
  if ( v26 )
  {
    do
    {
      std::wstring::push_back(a2, *a3++);
      ++v25;
    }
    while ( v25 != v26 );
    v18 = (void *)v31;
  }
  *a1 = a2;
  if ( v18 )
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(24 * (((_QWORD)v32 - (_QWORD)v18) / 24LL)));
  return a1;
}
