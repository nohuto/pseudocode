/*
 * XREFs of std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D9120
 * Callers:
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D3BE4 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800D0A0C (_lambda_4cc455746347ff45eaae3436abde72a8_--operator().c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  void **v4; // r12
  __int64 v6; // rdi
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 i; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rdi
  void *v19[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h]
  __int64 v21; // [rsp+40h] [rbp-30h]
  void *v22[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h]
  __int64 v24; // [rsp+60h] [rbp-10h]

  v4 = a4;
  v6 = a2;
  v9 = 2 * a2 + 2;
  if ( v9 < a3 )
  {
    do
    {
      v21 = 7LL;
      v20 = 0LL;
      LOWORD(v19[0]) = 0;
      std::wstring::assign(v19, (void **)(a1 + 32 * v9 - 32), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v24 = 7LL;
      v23 = 0LL;
      LOWORD(v22[0]) = 0;
      std::wstring::assign(v22, (void **)(a1 + 32 * v9), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v10, (__int64)v22, (__int64)v19) )
        --v9;
      v11 = a1 + 32 * v6;
      if ( v11 != a1 + 32 * v9 )
      {
        if ( *(_QWORD *)(v11 + 24) >= 8uLL )
          operator delete(*(void **)v11);
        *(_QWORD *)(v11 + 24) = 7LL;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_WORD *)v11 = 0;
        std::wstring::_Assign_rv((_QWORD *)v11, (_QWORD *)(a1 + 32 * v9));
      }
      v6 = v9;
      v9 = 2 * v9 + 2;
    }
    while ( v9 < a3 );
    v4 = a4;
  }
  if ( v9 == a3 )
  {
    v12 = a1 + 32 * v6;
    if ( v12 != 32 * a3 + a1 - 32 )
    {
      if ( *(_QWORD *)(v12 + 24) >= 8uLL )
        operator delete(*(void **)v12);
      *(_QWORD *)(v12 + 24) = 7LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_WORD *)v12 = 0;
      std::wstring::_Assign_rv((_QWORD *)v12, (_QWORD *)(32 * a3 + a1 - 32));
    }
    v6 = a3 - 1;
  }
  for ( i = (v6 - 1) / 2; ; i = (v14 - 1) / 2 )
  {
    v14 = i;
    if ( a2 >= v6 )
      break;
    v24 = 7LL;
    v23 = 0LL;
    LOWORD(v22[0]) = 0;
    std::wstring::assign(v22, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v21 = 7LL;
    v20 = 0LL;
    LOWORD(v19[0]) = 0;
    std::wstring::assign(v19, (void **)(a1 + 32 * v14), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    LOBYTE(i) = lambda_4cc455746347ff45eaae3436abde72a8_::operator()(v15, (__int64)v19, (__int64)v22);
    if ( !(_BYTE)i )
      break;
    v16 = a1 + 32 * v6;
    if ( v16 != a1 + 32 * v14 )
    {
      if ( *(_QWORD *)(v16 + 24) >= 8uLL )
        operator delete(*(void **)v16);
      *(_QWORD *)(v16 + 24) = 7LL;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_WORD *)v16 = 0;
      std::wstring::_Assign_rv((_QWORD *)v16, (_QWORD *)(a1 + 32 * v14));
    }
    v6 = v14;
  }
  v17 = a1 + 32 * v6;
  if ( (void **)v17 != v4 )
  {
    if ( *(_QWORD *)(v17 + 24) >= 8uLL )
      operator delete(*(void **)v17);
    *(_QWORD *)(v17 + 24) = 7LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_WORD *)v17 = 0;
    LOBYTE(i) = std::wstring::_Assign_rv((_QWORD *)v17, v4);
  }
  return i;
}
