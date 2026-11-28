/*
 * XREFs of std::_Insertion_sort_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__lambda_1dd2450df5580bb6aa0f0190a274a033___ @ 0x1801F3E30
 * Callers:
 *     std::_Sort_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__lambda_1dd2450df5580bb6aa0f0190a274a033___ @ 0x1801F4684 (std--_Sort_unchecked_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocato.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

int *__fastcall std::_Insertion_sort_unchecked_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long______ptr64__lambda_1dd2450df5580bb6aa0f0190a274a033___(
        int *a1,
        int *a2)
{
  __int64 i; // rbx
  __int128 v5; // xmm0
  __int64 v6; // r14
  __int128 v7; // xmm1
  unsigned int v8; // r15d
  __int64 v9; // rbp
  int *v10; // r14
  int v11; // eax
  __int64 j; // rbp
  _OWORD v14[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v15; // [rsp+40h] [rbp-38h]

  if ( a1 != a2 )
  {
    for ( i = (__int64)(a1 + 10); (int *)i != a2; i += 40LL )
    {
      v5 = *(_OWORD *)i;
      v6 = i;
      v7 = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 7LL;
      *(_WORD *)i = 0;
      v8 = *(_DWORD *)(i + 32);
      v14[0] = v5;
      v15 = v8;
      v14[1] = v7;
      if ( v8 <= a1[8] )
      {
        for ( j = i; ; v6 = j )
        {
          j -= 40LL;
          if ( v8 <= *(_DWORD *)(j + 32) )
            break;
          std::wstring::operator=((_OWORD *)v6, j);
          *(_DWORD *)(v6 + 32) = *(_DWORD *)(j + 32);
        }
        std::wstring::operator=((_OWORD *)v6, (__int64)v14);
        *(_DWORD *)(v6 + 32) = v15;
      }
      else
      {
        v9 = i + 40;
        if ( (int *)i != a1 )
        {
          v10 = (int *)(i - 8);
          do
          {
            v9 -= 40LL;
            std::wstring::operator=((_OWORD *)v9, (__int64)(v10 - 8));
            v11 = *v10;
            v10 -= 10;
            *(_DWORD *)(v9 + 32) = v11;
          }
          while ( v10 + 2 != a1 );
        }
        std::wstring::operator=(a1, (__int64)v14);
        a1[8] = v15;
      }
      std::wstring::_Tidy_deallocate((__int64)v14);
    }
  }
  return a2;
}
