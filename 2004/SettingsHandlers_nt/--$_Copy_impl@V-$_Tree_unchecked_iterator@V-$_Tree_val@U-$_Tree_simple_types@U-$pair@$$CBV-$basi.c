/*
 * XREFs of ??$_Copy_impl@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@2@@std@@YA?AV?$back_insert_iterator@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@0@V?$_Tree_unchecked_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@0@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801AA100
 * Callers:
 *     ?EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@3@@Z @ 0x1801A21FC (-EnumerateAvailableApps@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180053F78 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z @ 0x1801A5EC8 (--0RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAA@$$QEAU012@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@IEAAX_K@Z @ 0x1801AB850 (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadial.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 **__fastcall std::_Copy_impl<std::_Tree_unchecked_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>>,std::back_insert_iterator<std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>>>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  void **v6; // rdi
  void **v8; // r15
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // r14
  _QWORD *v12; // r14
  void **v13; // rdx
  void ***v14; // rax
  void **j; // rcx
  void **i; // rcx
  void *v18[3]; // [rsp+38h] [rbp-71h] BYREF
  unsigned __int64 v19; // [rsp+50h] [rbp-59h]
  void *v20[4]; // [rsp+58h] [rbp-51h] BYREF
  void *v21[4]; // [rsp+78h] [rbp-31h] BYREF
  void *v22[4]; // [rsp+98h] [rbp-11h] BYREF
  int v23; // [rsp+B8h] [rbp+Fh]
  char v24; // [rsp+BCh] [rbp+13h]

  v6 = (void **)a2;
  if ( a2 != a3 )
  {
    do
    {
      v19 = 7LL;
      v18[2] = 0LL;
      LOWORD(v18[0]) = 0;
      std::wstring::assign(v18, v6 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v20[3] = (void *)7;
      v20[2] = 0LL;
      LOWORD(v20[0]) = 0;
      std::wstring::assign(v20, v6 + 8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v21[3] = (void *)7;
      v21[2] = 0LL;
      LOWORD(v21[0]) = 0;
      std::wstring::assign(v21, v6 + 12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v22[3] = (void *)7;
      v22[2] = 0LL;
      LOWORD(v22[0]) = 0;
      std::wstring::assign(v22, v6 + 16, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v23 = *((_DWORD *)v6 + 40);
      v24 = *((_BYTE *)v6 + 164);
      v8 = (void **)a4[1];
      if ( v18 >= v8 || (v9 = 1, *a4 > (unsigned __int64)v18) )
        v9 = 0;
      if ( v9 )
      {
        v10 = *a4;
        v11 = ((__int64)v18 - *a4) / 136;
        if ( v8 == (void **)a4[2] )
        {
          std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Reserve(a4);
          v10 = *a4;
          v8 = (void **)a4[1];
        }
        v12 = (_QWORD *)(v10 + 136 * v11);
        v8[3] = (void *)7;
        v8[2] = 0LL;
        *(_WORD *)v8 = 0;
        std::wstring::_Assign_rv(v8, v12);
        v13 = (void **)(v12 + 4);
      }
      else
      {
        if ( v8 == (void **)a4[2] )
        {
          std::vector<std::pair<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>::_Reserve(a4);
          v8 = (void **)a4[1];
        }
        v8[3] = (void *)7;
        v8[2] = 0LL;
        *(_WORD *)v8 = 0;
        std::wstring::_Assign_rv(v8, v18);
        v13 = v20;
      }
      SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::RadialControllerAppListInfo(
        (__int64)(v8 + 4),
        (__int64)v13);
      a4[1] += 136LL;
      wil::cloud_store::validated_data_reference::~validated_data_reference(v20);
      if ( v19 >= 8 )
        operator delete(v18[0]);
      if ( !*((_BYTE *)v6 + 25) )
      {
        v14 = (void ***)v6[2];
        if ( *((_BYTE *)v14 + 25) )
        {
          for ( i = (void **)v6[1]; !*((_BYTE *)i + 25) && v6 == i[2]; i = (void **)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          v6 = (void **)v6[2];
          for ( j = *v14; !*((_BYTE *)j + 25); j = (void **)*j )
            v6 = j;
        }
      }
    }
    while ( v6 != (void **)a3 );
  }
  *a1 = a4;
  return a1;
}
