/*
 * XREFs of std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800DABD4
 * Callers:
 *     std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D6B00 (std--_Unguarded_partition_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800467F0 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800D26AC (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        void **a1,
        void **Src,
        void **a3)
{
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  void *v10; // rax
  void *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v17[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+30h] [rbp-50h]
  __int64 v19; // [rsp+38h] [rbp-48h]
  void *v20[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h]
  __int64 v22; // [rsp+58h] [rbp-28h]
  void **v23; // [rsp+60h] [rbp-20h]
  void **v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  v25 = -2LL;
  v23 = v17;
  v19 = 7LL;
  v18 = 0LL;
  LOWORD(v17[0]) = 0;
  std::wstring::assign(v17, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v22 = 7LL;
  v21 = 0LL;
  LOWORD(v20[0]) = 0;
  std::wstring::assign(v20, Src, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v6, (__int64)v20, (__int64)v17) && Src != a1 )
  {
    std::wstring::_Swap_bx((char *)Src, (__int64 *)a1);
    v7 = Src[2];
    Src[2] = a1[2];
    a1[2] = v7;
    v8 = Src[3];
    Src[3] = a1[3];
    a1[3] = v8;
  }
  v24 = v20;
  v22 = 7LL;
  v21 = 0LL;
  LOWORD(v20[0]) = 0;
  std::wstring::assign(v20, Src, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v19 = 7LL;
  v18 = 0LL;
  LOWORD(v17[0]) = 0;
  std::wstring::assign(v17, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  LOBYTE(v10) = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v9, (__int64)v17, (__int64)v20);
  if ( (_BYTE)v10 )
  {
    if ( a3 != Src )
    {
      std::wstring::_Swap_bx((char *)a3, (__int64 *)Src);
      v11 = a3[2];
      a3[2] = Src[2];
      Src[2] = v11;
      v12 = a3[3];
      a3[3] = Src[3];
      Src[3] = v12;
    }
    v24 = v20;
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(v20[0]) = 0;
    std::wstring::assign(v20, a1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v19 = 7LL;
    v18 = 0LL;
    LOWORD(v17[0]) = 0;
    std::wstring::assign(v17, Src, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    LOBYTE(v10) = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v13, (__int64)v17, (__int64)v20);
    if ( (_BYTE)v10 && Src != a1 )
    {
      std::wstring::_Swap_bx((char *)Src, (__int64 *)a1);
      v14 = Src[2];
      Src[2] = a1[2];
      a1[2] = v14;
      v15 = Src[3];
      v10 = a1[3];
      Src[3] = v10;
      a1[3] = v15;
    }
  }
  return (char)v10;
}
