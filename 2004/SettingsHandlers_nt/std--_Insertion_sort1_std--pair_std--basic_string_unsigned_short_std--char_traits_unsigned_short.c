/*
 * XREFs of std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___ @ 0x1801AD6F4
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo______int64__lambda_28566dbc19d193539d2faaeb3452d97d___ @ 0x1801A7294 (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_sho_ea_1801A7294.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180053F78 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1801A5EC8 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801AE0DC (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Insertion_sort1_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo_____lambda_28566dbc19d193539d2faaeb3452d97d__std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____SystemSettings::RadialControllerSettings::RadialControllerAppListInfo___(
        void **a1,
        void **a2)
{
  void **v4; // rsi
  const WCHAR *v5; // r13
  void **v6; // rbx
  const WCHAR *lpString2; // rax
  const WCHAR *v8; // r8
  void **v9; // rbx
  void **v10; // r14
  _QWORD *v11; // rcx
  const WCHAR *i; // r14
  const WCHAR *v13; // rax
  const WCHAR *v14; // r8
  void *v15[3]; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-51h]
  void *v17[8]; // [rsp+60h] [rbp-49h] BYREF
  PCNZWCH lpString1[3]; // [rsp+A0h] [rbp-9h] BYREF
  unsigned __int64 v19; // [rsp+B8h] [rbp+Fh]

  if ( a1 != a2 )
  {
    v4 = a1 + 17;
    if ( a1 + 17 != a2 )
    {
      v5 = (const WCHAR *)(a1 + 12);
      do
      {
        v6 = v4;
        v16 = 7LL;
        v15[2] = 0LL;
        LOWORD(v15[0]) = 0;
        std::wstring::_Assign_rv(v15, v4);
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
          (__int64)v17,
          (__int64)(v4 + 4));
        if ( *((_QWORD *)v5 + 3) < 8uLL )
          lpString2 = v5;
        else
          lpString2 = *(const WCHAR **)v5;
        v8 = (const WCHAR *)lpString1;
        if ( v19 >= 8 )
          v8 = lpString1[0];
        if ( CompareStringW(0x7Fu, 1u, v8, -1, lpString2, -1) == 1 )
        {
          v9 = v4 + 17;
          if ( v4 != a1 )
          {
            v10 = v4 - 17;
            do
            {
              v9 -= 17;
              if ( v9 != v10 )
              {
                if ( (unsigned __int64)v9[3] >= 8 )
                  operator delete(*v9);
                v9[3] = (void *)7;
                v9[2] = 0LL;
                *(_WORD *)v9 = 0;
                std::wstring::_Assign_rv(v9, v10);
              }
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v9 + 4, v10 + 4);
              v10 -= 17;
            }
            while ( v10 + 17 != a1 );
          }
          if ( a1 != v15 )
          {
            if ( (unsigned __int64)a1[3] >= 8 )
              operator delete(*a1);
            a1[3] = (void *)7;
            a1[2] = 0LL;
            *(_WORD *)a1 = 0;
            std::wstring::_Assign_rv(a1, v15);
          }
          v11 = a1 + 4;
        }
        else
        {
          for ( i = (const WCHAR *)(v4 + 12); ; v6 = (void **)(i - 48) )
          {
            i -= 68;
            if ( *((_QWORD *)i + 3) < 8uLL )
              v13 = i;
            else
              v13 = *(const WCHAR **)i;
            v14 = (const WCHAR *)lpString1;
            if ( v19 >= 8 )
              v14 = lpString1[0];
            if ( CompareStringW(0x7Fu, 1u, v14, -1, v13, -1) != 1 )
              break;
            if ( v6 != (void **)(i - 48) )
            {
              if ( (unsigned __int64)v6[3] >= 8 )
                operator delete(*v6);
              v6[3] = (void *)7;
              v6[2] = 0LL;
              *(_WORD *)v6 = 0;
              std::wstring::_Assign_rv(v6, (_QWORD *)i - 12);
            }
            SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v6 + 4, i - 32);
          }
          v5 = (const WCHAR *)(a1 + 12);
          if ( v6 != v15 )
          {
            if ( (unsigned __int64)v6[3] >= 8 )
              operator delete(*v6);
            v6[3] = (void *)7;
            v6[2] = 0LL;
            *(_WORD *)v6 = 0;
            std::wstring::_Assign_rv(v6, v15);
          }
          v11 = v6 + 4;
        }
        SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v11, v17);
        wil::cloud_store::validated_data_reference::~validated_data_reference(v17);
        if ( v16 >= 8 )
          operator delete(v15[0]);
        v4 += 17;
      }
      while ( v4 != a2 );
    }
  }
}
