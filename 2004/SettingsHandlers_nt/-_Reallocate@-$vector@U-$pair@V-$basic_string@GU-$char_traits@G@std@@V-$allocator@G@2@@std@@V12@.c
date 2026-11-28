/*
 * XREFs of ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x1800385C4
 * Callers:
 *     ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@Z @ 0x1800348DC (-push_back@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@s.c)
 * Callees:
 *     ??1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ @ 0x180027AAC (--1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ??$_Uninit_move@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@U12@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800457F8 (--$_Uninit_move@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

void __fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rsi
  _RTL_AVL_TABLE *v5; // rcx
  void **v6; // r12
  void **v7; // rbx
  unsigned __int64 v8; // r15
  void *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFLL || (v4 = (char *)operator new(a2 << 6), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>,std::pair<std::wstring,std::wstring>>();
    v6 = *(void ***)(a1 + 8);
    v7 = *(void ***)a1;
    v8 = (unsigned __int64)v6 - *(_QWORD *)a1;
    if ( *(_QWORD *)a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(v7);
          v7 += 8;
        }
        while ( v7 != v6 );
        v7 = *(void ***)a1;
      }
      operator delete(v7);
    }
    *(_QWORD *)(a1 + 16) = &v4[64 * a2];
    *(_QWORD *)(a1 + 8) = &v4[v8 & 0xFFFFFFFFFFFFFFC0uLL];
    *(_QWORD *)a1 = v4;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v5, v9);
    throw;
  }
}
