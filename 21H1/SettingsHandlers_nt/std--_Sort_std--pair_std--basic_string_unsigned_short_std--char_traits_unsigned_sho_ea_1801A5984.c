/*
 * XREFs of std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A5984
 * Callers:
 *     ?EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801A08EC (-EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A5984 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801A5984.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180052734 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1801A45B8 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A5984 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801A5984.c)
 *     std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A8A6C (std--_Unguarded_partition_std--pair_std--basic_string_unsigned_short_std--char_trai_ea_1801A8A6C.c)
 *     std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___ @ 0x1801ABDE4 (std--_Insertion_sort1_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801AC7CC (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801AD4CC (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsig_ea_1801AD4CC.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v6; // r14
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  unsigned __int64 result; // rax
  __int64 v10; // rdx
  _QWORD *v11; // r15
  __int64 v12; // r12
  __int64 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // r15
  _QWORD *v16; // r13
  _QWORD *v17; // rsi
  __int64 v18; // r15
  void **v19; // r14
  int v20; // [rsp+28h] [rbp-A9h]
  __int64 v21; // [rsp+38h] [rbp-99h] BYREF
  _QWORD *v22; // [rsp+40h] [rbp-91h]
  __int64 v23; // [rsp+48h] [rbp-89h]
  void *v24[2]; // [rsp+58h] [rbp-79h] BYREF
  __int64 v25; // [rsp+68h] [rbp-69h]
  unsigned __int64 v26; // [rsp+70h] [rbp-61h]
  void *v27[14]; // [rsp+78h] [rbp-59h] BYREF

  v23 = -2LL;
  v4 = a4;
  v6 = a2;
  v7 = a1;
  v8 = a2 - (_QWORD)a1;
  result = (unsigned __int64)((unsigned __int128)(v8 * (__int128)0x7878787878787879LL) >> 64) >> 63;
  v10 = v8 / 136;
  if ( v8 / 136 <= 32 )
    goto LABEL_23;
  do
  {
    if ( a3 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Unguarded_partition_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d___(
      &v21,
      v7,
      v6,
      a4);
    a3 = a3 / 2 / 2 + a3 / 2;
    v11 = v22;
    v12 = v21;
    LOBYTE(v13) = v4;
    if ( (v21 - (__int64)v7) / 136 >= (v6 - (__int64)v22) / 136 )
    {
      std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___(
        v22,
        v6,
        a3,
        v13);
      v6 = v12;
    }
    else
    {
      std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___(
        v7,
        v21,
        a3,
        v13);
      v7 = v11;
    }
    result = (unsigned __int64)((unsigned __int128)((v6 - (__int64)v7) * (__int128)0x7878787878787879LL) >> 64) >> 63;
    v10 = (v6 - (__int64)v7) / 136;
  }
  while ( v10 > 32 );
  if ( v10 <= 32 )
  {
LABEL_23:
    if ( v10 > 1 )
      return std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___(
               v7,
               v6);
  }
  else
  {
    result = (unsigned __int64)((unsigned __int128)((v6 - (__int64)v7) * (__int128)0x7878787878787879LL) >> 64) >> 63;
    v14 = (v6 - (__int64)v7) / 136;
    if ( v14 > 1 )
    {
      v15 = v14 / 2;
      if ( v14 / 2 > 0 )
      {
        v16 = &v7[17 * v15];
        do
        {
          --v15;
          v16 -= 17;
          v26 = 7LL;
          v25 = 0LL;
          LOWORD(v24[0]) = 0;
          std::wstring::_Assign_rv(v24, v16);
          SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
            (__int64)v27,
            (__int64)(v16 + 4));
          LOBYTE(v20) = v4;
          std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
            v7,
            v15,
            v14,
            v24,
            v20);
          wil::cloud_store::validated_data_reference::~validated_data_reference(v27);
          if ( v26 >= 8 )
            operator delete(v24[0]);
        }
        while ( v15 > 0 );
      }
      v17 = (_QWORD *)(v6 - 112);
      v18 = 112LL - (_QWORD)v7;
      do
      {
        v26 = 7LL;
        v25 = 0LL;
        LOWORD(v24[0]) = 0;
        v19 = (void **)(v17 - 3);
        std::wstring::_Assign_rv(v24, v17 - 3);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
          (__int64)v27,
          (__int64)(v17 + 1));
        if ( v17 - 3 != v7 )
        {
          if ( *v17 >= 8uLL )
            operator delete(*v19);
          *v17 = 7LL;
          *(v17 - 1) = 0LL;
          *(_WORD *)v19 = 0;
          std::wstring::_Assign_rv(v17 - 3, v7);
        }
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v17 + 1, v7 + 4);
        LOBYTE(v20) = v4;
        std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___lambda_28566dbc19d193539d2faaeb3452d97d___(
          v7,
          0LL,
          ((__int64)v17 - 24 - (__int64)v7) / 136,
          v24,
          v20);
        wil::cloud_store::validated_data_reference::~validated_data_reference(v27);
        if ( v26 >= 8 )
          operator delete(v24[0]);
        v17 -= 17;
        result = (unsigned __int64)((unsigned __int128)(((__int64)v17 + v18) * (__int128)0x7878787878787879LL) >> 64) >> 63;
      }
      while ( ((__int64)v17 + v18) / 136 > 1 );
    }
  }
  return result;
}
