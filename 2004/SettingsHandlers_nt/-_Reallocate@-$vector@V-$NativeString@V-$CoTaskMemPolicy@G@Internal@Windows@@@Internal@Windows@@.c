/*
 * XREFs of ?_Reallocate@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180153790
 * Callers:
 *     ?_Reserve@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@IEAAX_K@Z @ 0x180153578 (-_Reserve@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$.c)
 * Callees:
 *     ??$_Uninit_move@PEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAV123@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@V123@@std@@YAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180153C8C (--$_Uninit_move@PEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEA.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  char *v4; // rdi
  char *v5; // rax
  __int64 v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 result; // rax
  _RTL_AVL_TABLE *v10; // rcx
  char *v11; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v5 = (char *)operator new(24 * a2), v4 = v5, (v11 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> *,std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>();
    v6 = a1[1];
    v7 = *a1;
    v8 = (v6 - *a1) / 24;
    if ( *a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          if ( *(_QWORD *)v7 )
          {
            CoTaskMemFree(*(LPVOID *)v7);
            *(_QWORD *)v7 = 0LL;
          }
          *(_QWORD *)(v7 + 8) = 0LL;
          *(_QWORD *)(v7 + 16) = 0LL;
          v7 += 24LL;
        }
        while ( v7 != v6 );
        v7 = *a1;
      }
      operator delete((void *)v7);
    }
    a1[2] = (__int64)&v4[24 * a2];
    result = 3 * v8;
    v10 = (_RTL_AVL_TABLE *)&v4[24 * v8];
    a1[1] = (__int64)v10;
    *a1 = (__int64)v4;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v10, v11);
    throw;
  }
  return result;
}
