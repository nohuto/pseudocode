/*
 * XREFs of std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____ @ 0x180057E20
 * Callers:
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x180058570 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x180059148 (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800AED04 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B5C94 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 i; // rbx
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 j; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  char v16; // al
  _BYTE v17[32]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v18[32]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v19; // [rsp+70h] [rbp+7h]
  void *v20[4]; // [rsp+78h] [rbp+Fh] BYREF

  if ( a1 != a2 )
  {
    v19 = -2LL;
    v4 = a1 + 32;
    if ( a1 + 32 != a2 )
    {
      v5 = a1;
      do
      {
        v6 = v4;
        std::wstring::wstring(v20, v4);
        v7 = std::wstring::wstring(v18, a1);
        v8 = std::wstring::wstring(v17, v20);
        if ( (unsigned __int8)lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v9, v8, v7) )
        {
          for ( i = v4; i != a1; std::wstring::assign(i + 32, i) )
            i -= 32LL;
          v11 = a1;
        }
        else
        {
          v12 = v5;
          for ( j = std::wstring::wstring(v17, v5); ; j = std::wstring::wstring(v17, v12) )
          {
            v14 = std::wstring::wstring(v18, v20);
            v16 = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v15, v14, j);
            v11 = v6;
            if ( !v16 )
              break;
            std::wstring::assign(v6, v12);
            v6 = v12;
            v12 -= 32LL;
          }
        }
        std::wstring::assign(v11, v20);
        std::wstring::~wstring(v20);
        v4 += 32LL;
        v5 += 32LL;
      }
      while ( v4 != a2 );
    }
  }
}
