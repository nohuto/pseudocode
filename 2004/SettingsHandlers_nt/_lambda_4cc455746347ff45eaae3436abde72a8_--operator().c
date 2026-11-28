/*
 * XREFs of _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800D26AC
 * Callers:
 *     std::_Unguarded_partition_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800D6B00 (std--_Unguarded_partition_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std-.c)
 *     std::_Insertion_sort1_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____ @ 0x1800D8F94 (std--_Insertion_sort1_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 *     std::_Med3_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800DABD4 (std--_Med3_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_unsi.c)
 *     std::_Adjust_heap_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________int64_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800DADC0 (std--_Adjust_heap_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocat.c)
 * Callees:
 *     ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z @ 0x1800DF01C (-GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_4cc455746347ff45eaae3436abde72a8_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  void **v5; // rcx
  _WORD *v6; // rdx
  void *v7; // r11
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rax
  bool i; // zf
  int v11; // eax
  unsigned int v12; // esi
  unsigned int v13; // esi
  void *v15[2]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-38h]
  unsigned __int64 v17; // [rsp+50h] [rbp-30h]
  _QWORD v18[2]; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-18h]
  unsigned __int64 v20; // [rsp+70h] [rbp-10h]

  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a2, v18);
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a3, v15);
  v5 = v15;
  if ( v17 >= 8 )
    v5 = (void **)v15[0];
  v6 = v18;
  v7 = (void *)v18[0];
  v8 = v20;
  if ( v20 >= 8 )
    v6 = (_WORD *)v18[0];
  v9 = v16;
  if ( v19 < v16 )
    v9 = v19;
  for ( i = v9 == 0; ; i = v9 == 0 )
  {
    if ( i )
    {
      v11 = 0;
      goto LABEL_12;
    }
    if ( *v6 != *(_WORD *)v5 )
      break;
    ++v6;
    v5 = (void **)((char *)v5 + 2);
    --v9;
  }
  v11 = *v6 < *(_WORD *)v5 ? -1 : 1;
LABEL_12:
  v12 = v19 != v16;
  if ( v19 < v16 )
    v12 = -1;
  if ( v11 )
    v12 = v11;
  v13 = v12 >> 31;
  if ( v17 >= 8 )
  {
    operator delete(v15[0]);
    v8 = v20;
    v7 = (void *)v18[0];
  }
  v17 = 7LL;
  v16 = 0LL;
  LOWORD(v15[0]) = 0;
  if ( v8 >= 8 )
    operator delete(v7);
  v20 = 7LL;
  v19 = 0LL;
  LOWORD(v18[0]) = 0;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    operator delete(*(void **)a2);
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    operator delete(*(void **)a3);
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_WORD *)a3 = 0;
  return v13;
}
