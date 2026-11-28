/*
 * XREFs of std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A5598
 * Callers:
 *     ?EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801A0730 (-EnumerateCustomizedApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A5598 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180052734 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0RadialControllerActionsCache@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18019E958 (--0RadialControllerActionsCache@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A5598 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A8390 (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_s.c)
 *     ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801AC708 (--4-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActions.c)
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801AD210 (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__st.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        char *a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  char *v6; // r14
  char *v7; // rsi
  __int64 v8; // rcx
  char *v9; // r15
  char *v10; // r12
  __int64 v11; // r9
  __int64 v12; // rdi
  __int64 v13; // r12
  char *v14; // r13
  char *v15; // r14
  char *v16; // rdi
  const WCHAR *v17; // r12
  WCHAR *v18; // r13
  const WCHAR *v19; // rbx
  const WCHAR *v20; // rax
  const WCHAR *v21; // r8
  char *i; // rbx
  const WCHAR *j; // r12
  const WCHAR *v24; // rax
  const WCHAR *v25; // r8
  int lpString2; // [rsp+28h] [rbp-99h]
  const WCHAR *v27; // [rsp+38h] [rbp-89h] BYREF
  char *v28; // [rsp+40h] [rbp-81h]
  __int64 v29; // [rsp+48h] [rbp-79h]
  void *v30[2]; // [rsp+58h] [rbp-69h] BYREF
  __int64 v31; // [rsp+68h] [rbp-59h]
  unsigned __int64 v32; // [rsp+70h] [rbp-51h]
  PCNZWCH lpString1[3]; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int64 v34; // [rsp+90h] [rbp-31h]

  v29 = -2LL;
  v4 = a4;
  v6 = a2;
  v7 = a1;
  v8 = (a2 - a1) >> 7;
  if ( v8 <= 32 )
    goto LABEL_46;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
      &v27,
      v7,
      v6,
      a4);
    a3 = a3 / 2 / 2 + a3 / 2;
    v9 = v28;
    v10 = (char *)v27;
    LOBYTE(v11) = v4;
    if ( (__int64)(((char *)v27 - v7) & 0xFFFFFFFFFFFFFF80uLL) >= (__int64)((v6 - v28) & 0xFFFFFFFFFFFFFF80uLL) )
    {
      std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        v28,
        v6,
        a3,
        v11);
      v6 = v10;
    }
    else
    {
      std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        v7,
        v27,
        a3,
        v11);
      v7 = v9;
    }
    v8 = (v6 - v7) >> 7;
  }
  while ( v8 > 32 );
  if ( v8 <= 32 )
  {
LABEL_46:
    if ( v8 > 1 && v7 != v6 )
    {
      v16 = v7 + 128;
      if ( v7 + 128 != v6 )
      {
        v17 = (const WCHAR *)(v7 + 32);
        v18 = (WCHAR *)(v7 + 160);
        do
        {
          v19 = (const WCHAR *)v16;
          v27 = (const WCHAR *)v16;
          v32 = 7LL;
          v31 = 0LL;
          LOWORD(v30[0]) = 0;
          std::wstring::_Assign_rv(v30, v16);
          Windows::Data::Input::RadialControllerActionsCache::RadialControllerActionsCache(lpString1, v18);
          if ( *((_QWORD *)v17 + 3) < 8uLL )
            v20 = v17;
          else
            v20 = *(const WCHAR **)v17;
          v21 = (const WCHAR *)lpString1;
          if ( v34 >= 8 )
            v21 = lpString1[0];
          if ( CompareStringW(0x7Fu, 1u, v21, -1, v20, -1) == 1 )
          {
            for ( i = v16;
                  i != v7;
                  std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(i + 128, i) )
            {
              i -= 128;
            }
            std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(v7, v30);
          }
          else
          {
            for ( j = v18; ; v27 = j - 16 )
            {
              j -= 64;
              if ( *((_QWORD *)j + 3) < 8uLL )
                v24 = j;
              else
                v24 = *(const WCHAR **)j;
              v25 = (const WCHAR *)lpString1;
              if ( v34 >= 8 )
                v25 = lpString1[0];
              if ( CompareStringW(0x7Fu, 1u, v25, -1, v24, -1) != 1 )
                break;
              v19 = j - 16;
              std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(v27, j - 16);
            }
            std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(v19, v30);
            v17 = (const WCHAR *)(v7 + 32);
          }
          wil::cloud_store::validated_data_reference::~validated_data_reference((void **)lpString1);
          if ( v32 >= 8 )
            operator delete(v30[0]);
          v16 += 128;
          v18 += 64;
        }
        while ( v16 != v6 );
      }
    }
  }
  else
  {
    v12 = (v6 - v7) >> 7;
    if ( v12 > 1 )
    {
      v13 = v12 / 2;
      if ( v12 / 2 > 0 )
      {
        v14 = &v7[128 * (v12 / 2)];
        do
        {
          --v13;
          v14 -= 128;
          v32 = 7LL;
          v31 = 0LL;
          LOWORD(v30[0]) = 0;
          std::wstring::_Assign_rv(v30, v14);
          Windows::Data::Input::RadialControllerActionsCache::RadialControllerActionsCache(lpString1, (_QWORD *)v14 + 4);
          LOBYTE(lpString2) = v4;
          std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
            v7,
            v13,
            (v6 - v7) >> 7,
            v30,
            lpString2);
          wil::cloud_store::validated_data_reference::~validated_data_reference((void **)lpString1);
          if ( v32 >= 8 )
            operator delete(v30[0]);
        }
        while ( v13 > 0 );
      }
      v15 = v6 - 128;
      do
      {
        v32 = 7LL;
        v31 = 0LL;
        LOWORD(v30[0]) = 0;
        std::wstring::_Assign_rv(v30, v15);
        Windows::Data::Input::RadialControllerActionsCache::RadialControllerActionsCache(lpString1, (_QWORD *)v15 + 4);
        std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(v15, v7);
        LOBYTE(lpString2) = v4;
        std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
          v7,
          0LL,
          (v15 - v7) >> 7,
          v30,
          lpString2);
        wil::cloud_store::validated_data_reference::~validated_data_reference((void **)lpString1);
        if ( v32 >= 8 )
          operator delete(v30[0]);
        v15 -= 128;
      }
      while ( (__int64)((unsigned __int64)&v15[128LL - (_QWORD)v7] & 0xFFFFFFFFFFFFFF80uLL) > 128 );
    }
  }
}
