/*
 * XREFs of ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009EE64
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800A6DCC (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180097784 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$_Uninit_copy@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009B5D8 (--$_Uninit_copy@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@st.c)
 *     ??1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ @ 0x18009E640 (--1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009EDB8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Buy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAA_N_K@Z @ 0x1800B1204 (-_Buy@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@V.c)
 *     ?clear@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAXXZ @ 0x1800B3774 (-clear@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,std::wstring>>::operator=(__int64 a1, __int64 *a2)
{
  SystemSettings::PenSettings::PenLaunchableAppInfo *v4; // rsi
  __int64 v5; // r13
  SystemSettings::PenSettings::PenLaunchableAppInfo *v7; // r15
  SystemSettings::PenSettings::PenLaunchableAppInfo *v8; // rbx
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rcx
  _QWORD *v11; // r15
  _QWORD *v12; // r12
  SystemSettings::PenSettings::PenLaunchableAppInfo *v13; // rax
  __int64 v14; // r12

  if ( (__int64 *)a1 != a2 )
  {
    v4 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)*a2;
    v5 = a2[1];
    if ( *a2 == v5 )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::clear();
      return a1;
    }
    v7 = *(SystemSettings::PenSettings::PenLaunchableAppInfo **)(a1 + 8);
    v8 = *(SystemSettings::PenSettings::PenLaunchableAppInfo **)a1;
    v9 = ((__int64)v7 - *(_QWORD *)a1) >> 6;
    v10 = (v5 - (__int64)v4) >> 6;
    if ( v10 <= v9 )
    {
      if ( v4 != (SystemSettings::PenSettings::PenLaunchableAppInfo *)v5 )
      {
        v11 = (_QWORD *)((char *)v8 + 32);
        v12 = (_QWORD *)((char *)v4 + 32);
        do
        {
          if ( v8 != v4 )
            std::wstring::assign(v8, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          if ( v11 != v12 )
            std::wstring::assign(v11, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
          v8 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)v8 + 64);
          v11 += 8;
          v4 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)v4 + 64);
          v12 += 8;
        }
        while ( v4 != (SystemSettings::PenSettings::PenLaunchableAppInfo *)v5 );
        v7 = *(SystemSettings::PenSettings::PenLaunchableAppInfo **)(a1 + 8);
      }
      while ( v8 != v7 )
      {
        std::wstring::_Tidy((void **)v8 + 4, 1, 0LL);
        std::wstring::_Tidy((void **)v8, 1, 0LL);
        v8 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)v8 + 64);
      }
      v13 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)(*(_QWORD *)a1 + ((a2[1] - *a2) & 0xFFFFFFFFFFFFFFC0uLL));
LABEL_22:
      *(_QWORD *)(a1 + 8) = v13;
      return a1;
    }
    if ( v10 <= (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v8) >> 6 )
    {
      v14 = (__int64)v4 + 64 * v9;
      if ( v4 != (SystemSettings::PenSettings::PenLaunchableAppInfo *)v14 )
      {
        do
        {
          std::wstring::operator=(v8, v4);
          std::wstring::operator=((_QWORD *)v8 + 4, (_QWORD *)v4 + 4);
          v8 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)v8 + 64);
          v4 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)v4 + 64);
        }
        while ( v4 != (SystemSettings::PenSettings::PenLaunchableAppInfo *)v14 );
        v7 = *(SystemSettings::PenSettings::PenLaunchableAppInfo **)(a1 + 8);
        v5 = a2[1];
      }
      v13 = std::_Uninit_copy<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
              v14,
              v5,
              v7);
      goto LABEL_22;
    }
    if ( v8 )
    {
      if ( v8 != v7 )
      {
        do
        {
          SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo((void **)v8);
          v8 = (SystemSettings::PenSettings::PenLaunchableAppInfo *)((char *)v8 + 64);
        }
        while ( v8 != v7 );
        v8 = *(SystemSettings::PenSettings::PenLaunchableAppInfo **)a1;
      }
      operator delete(v8);
    }
    if ( (unsigned __int8)std::vector<std::pair<std::wstring,std::wstring>>::_Buy(a1, (a2[1] - *a2) >> 6) )
    {
      try
      {
        *(_QWORD *)(a1 + 8) = std::_Uninit_copy<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
                                *a2,
                                a2[1],
                                *(SystemSettings::PenSettings::PenLaunchableAppInfo **)a1);
      }
      catch ( ... )
      {
        std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(a1);
        throw;
      }
    }
  }
  return a1;
}
