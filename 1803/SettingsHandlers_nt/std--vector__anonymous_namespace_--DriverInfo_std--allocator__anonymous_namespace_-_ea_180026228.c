/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocate @ 0x180026228
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reserve @ 0x180026598 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180026598.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800185DC (-_Xbad_alloc@std@@YAXXZ.c)
 *     std::_Uninit_move__anonymous_namespace_::DriverInfo_____ptr64_A0x8b29e1b5::DriverInfo_____ptr64_std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_ @ 0x180020FB8 (std--_Uninit_move__anonymous_namespace_--DriverInfo_____ptr64_A0x8b29e1b5--DriverInfo_____ptr64_.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy @ 0x180025B48 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180025B48.c)
 */

__int64 __fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  void **v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 result; // rax
  void **v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = (void **)operator new(40 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move__anonymous_namespace_::DriverInfo_____ptr64_A0x8b29e1b5::DriverInfo_____ptr64_std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(v5, v9);
    throw;
  }
  v6 = a1[1] - *a1;
  v7 = v6 / 40;
  if ( *a1 )
  {
    std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy(
      v6,
      (void **)*a1,
      (void **)a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)&v4[5 * a2];
  result = 5 * v7;
  a1[1] = (__int64)&v4[5 * v7];
  *a1 = (__int64)v4;
  return result;
}
