/*
 * XREFs of ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180034638
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800238E8 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ @ 0x180027AAC (--1PenLaunchableAppInfo@PenSettings@SystemSettings@@QEAA@XZ.c)
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$_Uninit_copy@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800454D8 (--$_Uninit_copy@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

void ***__fastcall std::vector<std::pair<std::wstring,std::wstring>>::operator=(void ***a1, void ***a2)
{
  void **v4; // rsi
  void **v5; // r13
  void **v6; // r14
  void **v7; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r12
  void **v11; // r14
  void **v12; // r12
  void **v13; // rsi
  unsigned __int64 v14; // rax
  void **v15; // r12
  void **v16; // r14
  void **v17; // r13
  unsigned __int64 v18; // rbx
  size_t v19; // rbx
  void **v20; // rax

  if ( a1 == a2 )
    return a1;
  v4 = *a2;
  v5 = a2[1];
  v6 = a1[1];
  v7 = *a1;
  if ( *a2 == v5 )
  {
    if ( v7 != v6 )
    {
      do
      {
        SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(v7);
        v7 += 8;
      }
      while ( v7 != v6 );
      v7 = *a1;
    }
    a1[1] = v7;
    return a1;
  }
  v9 = ((char *)v5 - (char *)v4) >> 6;
  v10 = ((char *)v6 - (char *)v7) >> 6;
  if ( v9 <= v10 )
  {
    v11 = v7 + 4;
    v12 = v4 + 4;
    do
    {
      if ( v7 != v4 )
        std::wstring::assign(v7, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v11 != v12 )
        std::wstring::assign(v11, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v7 += 8;
      v11 += 8;
      v4 += 8;
      v12 += 8;
    }
    while ( v4 != v5 );
    v13 = a1[1];
    while ( v7 != v13 )
    {
      SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(v7);
      v7 += 8;
    }
    v14 = (unsigned __int64)*a1 + (((char *)a2[1] - (char *)*a2) & 0xFFFFFFFFFFFFFFC0uLL);
LABEL_29:
    a1[1] = (void **)v14;
    return a1;
  }
  if ( v9 <= ((char *)a1[2] - (char *)v7) >> 6 )
  {
    v15 = &v4[8 * v10];
    if ( v4 != v15 )
    {
      v16 = v7 + 4;
      v17 = v4 + 4;
      do
      {
        if ( v7 != v4 )
          std::wstring::assign(v7, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        if ( v16 != v17 )
          std::wstring::assign(v16, v17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v7 += 8;
        v16 += 8;
        v4 += 8;
        v17 += 8;
      }
      while ( v4 != v15 );
      v6 = a1[1];
      v5 = a2[1];
    }
    v14 = std::_Uninit_copy<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
            v15,
            v5,
            v6);
    goto LABEL_29;
  }
  if ( v7 )
  {
    if ( v7 != v6 )
    {
      do
      {
        SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(v7);
        v7 += 8;
      }
      while ( v7 != v6 );
      v7 = *a1;
    }
    operator delete(v7);
  }
  v18 = ((char *)a2[1] - (char *)*a2) >> 6;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v18 )
  {
    if ( v18 > 0x3FFFFFFFFFFFFFFLL )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen(v9);
    v19 = v18 << 6;
    v20 = (void **)operator new(v19);
    if ( !v20 )
      std::_Xbad_alloc();
    *a1 = v20;
    a1[1] = v20;
    a1[2] = (void **)((char *)v20 + v19);
    try
    {
      a1[1] = (void **)std::_Uninit_copy<std::pair<std::wstring,std::wstring> *,std::pair<std::wstring,std::wstring> *,std::allocator<std::pair<std::wstring,std::wstring>>>(
                         *a2,
                         a2[1],
                         v20);
    }
    catch ( ... )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
