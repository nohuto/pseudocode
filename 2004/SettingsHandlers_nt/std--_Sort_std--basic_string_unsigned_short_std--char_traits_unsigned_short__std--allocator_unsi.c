/*
 * XREFs of std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D5884
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800D214C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D5884 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D5884 (std--_Sort_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 *     std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D6B00 (std--_Unguarded_partition_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 *     std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____ @ 0x1800D8F94 (std--_Insertion_sort1_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 *     std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800DADC0 (std--_Adjust_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocat.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
signed __int64 __fastcall std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___(
        char *a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  signed __int64 result; // rax
  char v5; // bl
  __int64 v6; // rdi
  _BYTE *v7; // r14
  char *v8; // rsi
  __int64 v9; // rcx
  char *v10; // r15
  _BYTE *v11; // r12
  __int64 v12; // r9
  __int64 v13; // rdi
  __int64 v14; // r12
  char *v15; // r15
  char *v16; // rdi
  int v17; // [rsp+20h] [rbp-40h]
  _BYTE *v18; // [rsp+38h] [rbp-28h] BYREF
  char *v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+48h] [rbp-18h]
  unsigned __int64 v21; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h] BYREF

  result = (signed __int64)&retaddr;
  v5 = a4;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  v9 = (a2 - a1) >> 5;
  if ( v9 <= 32 )
    goto LABEL_23;
  do
  {
    if ( v6 <= 0 )
      break;
    LOBYTE(a4) = v5;
    std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v18,
      v8,
      v7,
      a4);
    v6 = v6 / 2 / 2 + v6 / 2;
    v10 = v19;
    v11 = v18;
    LOBYTE(v12) = v5;
    if ( (__int64)((v18 - v8) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)((v7 - v19) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      result = std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___(
                 v19,
                 v7,
                 v6,
                 v12);
      v7 = v11;
    }
    else
    {
      result = std::_Sort_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64__lambda_4cc455746347ff45eaae3436abde72a8___(
                 v8,
                 v18,
                 v6,
                 v12);
      v8 = v10;
    }
    v9 = (v7 - v8) >> 5;
  }
  while ( v9 > 32 );
  if ( v9 <= 32 )
  {
LABEL_23:
    if ( v9 > 1 )
    {
      LOBYTE(a3) = v5;
      return std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
               v8,
               v7,
               a3);
    }
  }
  else
  {
    v13 = (v7 - v8) >> 5;
    if ( v13 > 1 )
    {
      v14 = v13 / 2;
      if ( v13 / 2 > 0 )
      {
        v15 = &v8[32 * (v13 / 2)];
        do
        {
          --v14;
          v15 -= 32;
          v21 = 7LL;
          v20 = 0LL;
          LOWORD(v18) = 0;
          std::wstring::_Assign_rv(&v18, v15);
          LOBYTE(v17) = v5;
          std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
            v8,
            v14,
            (v7 - v8) >> 5,
            &v18,
            v17);
          if ( v21 >= 8 )
            operator delete(v18);
        }
        while ( v14 > 0 );
      }
      v16 = v7 - 32;
      do
      {
        v21 = 7LL;
        v20 = 0LL;
        LOWORD(v18) = 0;
        std::wstring::_Assign_rv(&v18, v16);
        if ( v16 != v8 )
        {
          if ( *((_QWORD *)v16 + 3) >= 8uLL )
            operator delete(*(void **)v16);
          *((_QWORD *)v16 + 3) = 7LL;
          *((_QWORD *)v16 + 2) = 0LL;
          *(_WORD *)v16 = 0;
          std::wstring::_Assign_rv(v16, v8);
        }
        LOBYTE(v17) = v5;
        std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
          v8,
          0LL,
          (v16 - v8) >> 5,
          &v18,
          v17);
        if ( v21 >= 8 )
          operator delete(v18);
        v16 -= 32;
        result = (unsigned __int64)&v16[32LL - (_QWORD)v8] & 0xFFFFFFFFFFFFFFE0uLL;
      }
      while ( result > 32 );
    }
  }
  return result;
}
