/*
 * XREFs of ?_Reallocate@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180130ED0
 * Callers:
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x180131244 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018F8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V?$allocator@VCbsLanguageFeature@@@std@@V1@@std@@YAPEAVCbsLanguageFeature@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VCbsLanguageFeature@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012B704 (--$_Uninit_move@PEAVCbsLanguageFeature@@PEAV1@V-$allocator@VCbsLanguageFeature@@@std@@V1@@std@@Y.c)
 */

char *__fastcall std::vector<CbsLanguageFeature>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  char *v4; // rbx
  char *v5; // rax
  __int64 v6; // r12
  __int64 v7; // rdi
  __int64 v8; // r15
  char *result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x555555555555555LL || (v5 = (char *)operator new(48 * a2), (v4 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<CbsLanguageFeature *,CbsLanguageFeature *,std::allocator<CbsLanguageFeature>,CbsLanguageFeature>(
      *a1,
      a1[1],
      (__int64)v4);
    v6 = a1[1];
    v7 = *a1;
    v8 = (v6 - *a1) / 48;
    if ( *a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          std::wstring::_Tidy((void **)(v7 + 8), 1, 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v7);
          v7 += 48LL;
        }
        while ( v7 != v6 );
        v7 = *a1;
      }
      operator delete((void *)v7);
    }
    a1[2] = (__int64)&v4[48 * a2];
    result = &v4[48 * v8];
    a1[1] = (__int64)result;
    *a1 = (__int64)v4;
  }
  catch ( ... )
  {
    operator delete(v4);
    throw;
  }
  return result;
}
