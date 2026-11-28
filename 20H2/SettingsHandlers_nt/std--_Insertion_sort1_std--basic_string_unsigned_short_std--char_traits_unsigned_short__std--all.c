/*
 * XREFs of std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____ @ 0x1800D87D4
 * Callers:
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D50C4 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800D1EEC (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
        __int64 a1,
        void **a2)
{
  void **i; // rsi
  void **v5; // rbx
  __int64 v6; // rcx
  void **v7; // rbx
  void **v8; // r14
  void **v9; // rcx
  void **j; // r14
  __int64 v11; // rcx
  void *v12[2]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v13; // [rsp+30h] [rbp-39h]
  __int64 v14; // [rsp+38h] [rbp-31h]
  void *v15[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+50h] [rbp-19h]
  __int64 v17; // [rsp+58h] [rbp-11h]
  void **v18; // [rsp+60h] [rbp-9h]
  void **v19; // [rsp+68h] [rbp-1h]
  __int64 v20; // [rsp+70h] [rbp+7h]
  void *v21[3]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int64 v22; // [rsp+90h] [rbp+27h]

  if ( (void **)a1 != a2 )
  {
    v20 = -2LL;
    for ( i = (void **)(a1 + 32); i != a2; i += 4 )
    {
      v5 = i;
      v22 = 7LL;
      v21[2] = 0LL;
      LOWORD(v21[0]) = 0;
      std::wstring::_Assign_rv(v21, i);
      v18 = v12;
      v14 = 7LL;
      v13 = 0LL;
      LOWORD(v12[0]) = 0;
      std::wstring::assign(v12, (void **)a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = 7LL;
      v16 = 0LL;
      LOWORD(v15[0]) = 0;
      std::wstring::assign(v15, v21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v6, (__int64)v15, (__int64)v12) )
      {
        v7 = i + 4;
        if ( i != (void **)a1 )
        {
          v8 = i - 4;
          do
          {
            v7 -= 4;
            if ( v7 != v8 )
            {
              if ( (unsigned __int64)v7[3] >= 8 )
                operator delete(*v7);
              v7[3] = (void *)7;
              v7[2] = 0LL;
              *(_WORD *)v7 = 0;
              std::wstring::_Assign_rv(v7, v8);
            }
            v8 -= 4;
          }
          while ( v8 + 4 != (void **)a1 );
        }
        if ( (void **)a1 == v21 )
          goto LABEL_27;
        if ( *(_QWORD *)(a1 + 24) >= 8uLL )
          operator delete(*(void **)a1);
        *(_QWORD *)(a1 + 24) = 7LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_WORD *)a1 = 0;
        v9 = (void **)a1;
      }
      else
      {
        for ( j = i; ; v5 = j )
        {
          v19 = v15;
          j -= 4;
          v17 = 7LL;
          v16 = 0LL;
          LOWORD(v15[0]) = 0;
          std::wstring::assign(v15, j, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v14 = 7LL;
          v13 = 0LL;
          LOWORD(v12[0]) = 0;
          std::wstring::assign(v12, v21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          if ( !lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v11, (__int64)v12, (__int64)v15) )
            break;
          if ( v5 != j )
          {
            if ( (unsigned __int64)v5[3] >= 8 )
              operator delete(*v5);
            v5[3] = (void *)7;
            v5[2] = 0LL;
            *(_WORD *)v5 = 0;
            std::wstring::_Assign_rv(v5, j);
          }
        }
        if ( v5 == v21 )
          goto LABEL_27;
        if ( (unsigned __int64)v5[3] >= 8 )
          operator delete(*v5);
        v5[3] = (void *)7;
        v5[2] = 0LL;
        *(_WORD *)v5 = 0;
        v9 = v5;
      }
      std::wstring::_Assign_rv(v9, v21);
LABEL_27:
      if ( v22 >= 8 )
        operator delete(v21[0]);
    }
  }
}
