/*
 * XREFs of std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___ @ 0x1801CED10
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801CFAC4 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801CFAC4.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAA@$$QEAU01@@Z @ 0x1801D1698 (--0-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     ??1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801D1E54 (--1RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801D2054 (--4-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppList.c)
 *     _lambda_28566dbc19d193539d2faaeb3452d97d_::operator() @ 0x1801D269C (_lambda_28566dbc19d193539d2faaeb3452d97d_--operator().c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 i; // rsi
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 j; // r8
  char v13; // al
  void *v14[4]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v15[112]; // [rsp+50h] [rbp-A8h] BYREF

  if ( a1 != a2 )
  {
    v4 = a1 + 136;
    if ( a1 + 136 != a2 )
    {
      v5 = a1;
      do
      {
        v6 = v4;
        std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>(
          v14,
          v4);
        if ( (unsigned __int8)lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v7, v14, a1) )
        {
          for ( i = v4;
                i != a1;
                std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=(
                  i + 136,
                  i) )
          {
            i -= 136LL;
          }
          v10 = a1;
        }
        else
        {
          v11 = v5;
          for ( j = v5; ; j = v11 )
          {
            v13 = lambda_28566dbc19d193539d2faaeb3452d97d_::operator()(v8, v14, j);
            v10 = v6;
            if ( !v13 )
              break;
            std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=(
              v6,
              v11);
            v6 = v11;
            v11 -= 136LL;
          }
        }
        std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator=(
          v10,
          v14);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::~RadialControllerAppListInfo((SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *)v15);
        std::wstring::_Tidy(v14, 1, 0LL);
        v4 += 136LL;
        v5 += 136LL;
      }
      while ( v4 != a2 );
    }
  }
}
