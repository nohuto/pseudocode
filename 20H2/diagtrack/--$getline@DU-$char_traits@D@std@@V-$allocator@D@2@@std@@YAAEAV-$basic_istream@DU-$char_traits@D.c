/*
 * XREFs of ??$getline@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@YAAEAV?$basic_istream@DU?$char_traits@D@std@@@0@$$QEAV10@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@D@Z @ 0x180171F84
 * Callers:
 *     ?fill_line_buffer@lexer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXXZ @ 0x1800606EC (-fill_line_buffer@lexer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 * Callees:
 *     ??1_Sentry_base@?$basic_istream@DU?$char_traits@D@std@@@std@@QEAA@XZ @ 0x180061C94 (--1_Sentry_base@-$basic_istream@DU-$char_traits@D@std@@@std@@QEAA@XZ.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1800F38C4 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x180122E58 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::getline<char,std::char_traits<char>,std::allocator<char>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  int v3; // r15d
  __int64 v5; // rbx
  unsigned int v6; // edi
  char v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rax
  _BYTE *v10; // rax
  __int64 v11; // rax
  int i; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v19; // [rsp+20h] [rbp-38h]
  __int64 v20; // [rsp+28h] [rbp-30h] BYREF
  char v23; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v5 = a1;
  v6 = 0;
  v19 = 0;
  v7 = 0;
  v23 = 0;
  v20 = a1;
  if ( std::ios::rdbuf(a1 + *(int *)(*(_QWORD *)a1 + 4LL)) )
  {
    v9 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  LOBYTE(v8) = 1;
  if ( !(unsigned __int8)std::istream::_Ipfx(v5, v8) )
    goto LABEL_17;
  try
  {
    std::_String_val<std::_Simple_types<char>>::_Check_offset(a2, 0LL);
    v10 = (_BYTE *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 0x10uLL )
      v10 = *(_BYTE **)a2;
    *(_QWORD *)(a2 + 16) = 0LL;
    *v10 = 0;
    v11 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    for ( i = std::streambuf::sgetc(v11); ; i = std::streambuf::snextc(v17) )
    {
      if ( i == -1 )
      {
        v6 = 1;
        goto LABEL_14;
      }
      if ( i == v3 )
      {
        v7 = 1;
        v23 = 1;
        v16 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
        std::streambuf::sbumpc(v16);
        goto LABEL_22;
      }
      if ( *(_QWORD *)(a2 + 16) >= 0x7FFFFFFFFFFFFFFFuLL )
        break;
      LOBYTE(v13) = i;
      std::string::push_back((const void **)a2, v13, v14, v15);
      v7 = 1;
      v23 = 1;
      v17 = std::ios::rdbuf(v5 + *(int *)(*(_QWORD *)v5 + 4LL));
    }
    v6 = 2;
LABEL_14:
    v19 = v6;
  }
  catch ( ... )
  {
    LOBYTE(v14) = 1;
    std::ios::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v14);
    v5 = a1;
    v6 = v19;
    v7 = v23;
  }
LABEL_22:
  if ( !v7 )
LABEL_17:
    v6 |= 2u;
  std::ios::setstate(v5 + *(int *)(*(_QWORD *)v5 + 4LL), v6, 0LL);
  std::istream::_Sentry_base::~_Sentry_base((__int64)&v20);
  return v5;
}
