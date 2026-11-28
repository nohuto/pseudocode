/*
 * XREFs of ?resize@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAX_K@Z @ 0x1801B9D18
 * Callers:
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801B8D50 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ??$_Uninit_def_fill_n@PEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_KV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@V123@@std@@YAXPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_KAEAU?$_Wrap_alloc@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801B8218 (--$_Uninit_def_fill_n@PEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_Reserve@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x1801B9AD8 (-_Reserve@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$.c)
 *     ?erase@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x1801B9C54 (-erase@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$all.c)
 */

unsigned __int64 __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::resize(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 *v4; // r9
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbx
  char **v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = (char **)a1;
  v4 = (__int64 *)a1[1];
  v5 = *a1;
  result = (unsigned __int64)((unsigned __int128)(((__int64)v4 - v5) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63;
  v7 = ((__int64)v4 - v5) / 24;
  if ( v7 > a2 )
    return (unsigned __int64)std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::erase(
                               a1,
                               (__int64 **)&v9,
                               (__int64 *)(v5 + 24 * a2),
                               v4);
  if ( v7 < a2 )
  {
    std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reserve(
      (__int64)a1,
      a2 - v7);
    try
    {
      std::_Uninit_def_fill_n<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,unsigned __int64,std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
        (_QWORD *)a1[1],
        a2 - (a1[1] - *a1) / 24);
      v8 = a2 - (a1[1] - *a1) / 24;
      result = 3 * v8;
      a1[1] += 24 * v8;
    }
    catch ( ... )
    {
      std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Tidy(v9);
      throw;
    }
  }
  return result;
}
