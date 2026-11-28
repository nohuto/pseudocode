/*
 * XREFs of std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D6340
 * Callers:
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D50C4 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$iter_swap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800450E4 (--$iter_swap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@@std@@YAXPE.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x180045130 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800D1EEC (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800DA414 (std--_Med3_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 */

// Hidden C++ exception states: #wind=10
void ***__fastcall std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        void ***a1,
        void **a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  void **v5; // r13
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rsi
  void **v11; // r15
  void *v12; // rdi
  void **v13; // rdi
  void **v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  void **v19; // rbx
  void **v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  void **v23; // r15
  void *v24; // rcx
  void *v25; // rcx
  void **v26; // r15
  bool v27; // zf
  void **v28; // r14
  __int64 v29; // rcx
  __int64 v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void **v33; // rdx
  void ***result; // rax
  char *v35; // [rsp+28h] [rbp-89h]
  void *v36[2]; // [rsp+30h] [rbp-81h] BYREF
  __int64 v37; // [rsp+40h] [rbp-71h]
  __int64 v38; // [rsp+48h] [rbp-69h]
  void *v39[2]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v40; // [rsp+60h] [rbp-51h]
  __int64 v41; // [rsp+68h] [rbp-49h]
  void **v42; // [rsp+70h] [rbp-41h]
  unsigned __int64 v43; // [rsp+78h] [rbp-39h]
  void *v44[2]; // [rsp+80h] [rbp-31h] BYREF
  __int64 v45; // [rsp+90h] [rbp-21h]
  __int64 v46; // [rsp+98h] [rbp-19h]
  void *v47[2]; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-1h]
  __int64 v49; // [rsp+B8h] [rbp+7h]
  void ***v50; // [rsp+C0h] [rbp+Fh]
  void **v51; // [rsp+C8h] [rbp+17h]
  __int64 v52; // [rsp+D0h] [rbp+1Fh]

  v52 = -2LL;
  v3 = a3;
  v43 = a3;
  v50 = a1;
  v5 = &a2[4 * (((__int64)(a3 - (_QWORD)a2) >> 5) / 2)];
  v6 = a3 - 32;
  v35 = (char *)(a3 - 32);
  v7 = (__int64)(a3 - 32 - (_QWORD)a2) >> 5;
  if ( v7 <= 40 )
  {
    std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      a2,
      v5,
      (void *)(a3 - 32));
  }
  else
  {
    v8 = (v7 + 1) / 8;
    v9 = v8 << 6;
    v10 = 32 * v8;
    v11 = &a2[4 * v8];
    std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      a2,
      v11,
      &a2[8 * v8]);
    std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v5[v10 / 0xFFFFFFFFFFFFFFF8uLL],
      v5,
      &v5[(unsigned __int64)v10 / 8]);
    v12 = (void *)(v6 - v10);
    std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v35[-v9],
      v12,
      v35);
    std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      v11,
      v5,
      v12);
    v3 = v43;
  }
  v13 = v5 + 4;
  if ( a2 < v5 )
  {
    do
    {
      v46 = 7LL;
      v45 = 0LL;
      LOWORD(v44[0]) = 0;
      std::wstring::assign(v44, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v49 = 7LL;
      v48 = 0LL;
      LOWORD(v47[0]) = 0;
      v14 = v5 - 4;
      std::wstring::assign(v47, v5 - 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v15, (__int64)v47, (__int64)v44) )
        break;
      v42 = v36;
      v38 = 7LL;
      v37 = 0LL;
      LOWORD(v36[0]) = 0;
      std::wstring::assign(v36, v5 - 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v41 = 7LL;
      v40 = 0LL;
      LOWORD(v39[0]) = 0;
      std::wstring::assign(v39, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v16, (__int64)v39, (__int64)v36) )
        break;
      v5 -= 4;
    }
    while ( a2 < v14 );
  }
  for ( ; (unsigned __int64)v13 < v3; v13 += 4 )
  {
    v42 = v39;
    v41 = 7LL;
    v40 = 0LL;
    LOWORD(v39[0]) = 0;
    std::wstring::assign(v39, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v38 = 7LL;
    v37 = 0LL;
    LOWORD(v36[0]) = 0;
    std::wstring::assign(v36, v13, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v17, (__int64)v36, (__int64)v39) )
      break;
    v42 = v47;
    v49 = 7LL;
    v48 = 0LL;
    LOWORD(v47[0]) = 0;
    std::wstring::assign(v47, v13, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v46 = 7LL;
    v45 = 0LL;
    LOWORD(v44[0]) = 0;
    std::wstring::assign(v44, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v18, (__int64)v44, (__int64)v47) )
      break;
  }
  v19 = v13;
  v20 = v5;
  while ( 1 )
  {
    while ( (unsigned __int64)v19 < v3 )
    {
      v42 = v39;
      v41 = 7LL;
      v40 = 0LL;
      LOWORD(v39[0]) = 0;
      std::wstring::assign(v39, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v38 = 7LL;
      v37 = 0LL;
      LOWORD(v36[0]) = 0;
      std::wstring::assign(v36, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v21, (__int64)v36, (__int64)v39) )
      {
        v42 = v39;
        v41 = 7LL;
        v40 = 0LL;
        LOWORD(v39[0]) = 0;
        std::wstring::assign(v39, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v38 = 7LL;
        v37 = 0LL;
        LOWORD(v36[0]) = 0;
        std::wstring::assign(v36, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v22, (__int64)v36, (__int64)v39) )
          break;
        v23 = v13;
        v13 += 4;
        if ( v23 != v19 )
        {
          std::wstring::_Swap_bx((char *)v23, (__int64 *)v19);
          v24 = v23[2];
          v23[2] = v19[2];
          v19[2] = v24;
          v25 = v23[3];
          v23[3] = v19[3];
          v19[3] = v25;
        }
      }
      v19 += 4;
    }
    v26 = v19;
    v27 = v20 == a2;
    if ( v20 > a2 )
    {
      v28 = v20 - 4;
      do
      {
        v42 = v39;
        v41 = 7LL;
        v40 = 0LL;
        LOWORD(v39[0]) = 0;
        std::wstring::assign(v39, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v38 = 7LL;
        v37 = 0LL;
        LOWORD(v36[0]) = 0;
        std::wstring::assign(v36, v28, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v29, (__int64)v36, (__int64)v39) )
        {
          v51 = v39;
          v41 = 7LL;
          v40 = 0LL;
          LOWORD(v39[0]) = 0;
          std::wstring::assign(v39, v28, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v38 = 7LL;
          v37 = 0LL;
          LOWORD(v36[0]) = 0;
          std::wstring::assign(v36, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v30, (__int64)v36, (__int64)v39) )
            break;
          v5 -= 4;
          if ( v5 != v28 )
          {
            std::wstring::_Swap_bx((char *)v5, (__int64 *)v28);
            v31 = v5[2];
            v5[2] = v28[2];
            v28[2] = v31;
            v32 = v5[3];
            v5[3] = v28[3];
            v28[3] = v32;
          }
        }
        v20 -= 4;
        v28 -= 4;
      }
      while ( a2 < v20 );
      v3 = v43;
      v26 = v19;
      v27 = v20 == a2;
    }
    if ( v27 )
      break;
    v20 -= 4;
    if ( v19 != (void **)v3 )
    {
      v33 = v20;
LABEL_37:
      v19 += 4;
      goto LABEL_38;
    }
    v5 -= 4;
    if ( v20 != v5 )
      std::iter_swap<std::wstring *,std::wstring *>(v20, v5);
    v13 -= 4;
    v26 = v5;
    v33 = v13;
LABEL_38:
    std::iter_swap<std::wstring *,std::wstring *>(v26, v33);
  }
  if ( v19 != (void **)v3 )
  {
    if ( v13 != v19 )
      std::iter_swap<std::wstring *,std::wstring *>(v5, v13);
    v13 += 4;
    v33 = v19;
    v26 = v5;
    v5 += 4;
    goto LABEL_37;
  }
  result = v50;
  *v50 = v5;
  result[1] = v13;
  return result;
}
