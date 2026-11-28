/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocate @ 0x1800289B0
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reserve @ 0x180028CEC (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180028CEC.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018B28 (-_Xbad_alloc@std@@YAXXZ.c)
 *     std::_Uninit_move__anonymous_namespace_::DriverInfo_____ptr64_A0x8b29e1b5::DriverInfo_____ptr64_std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_ @ 0x1800229BC (std--_Uninit_move__anonymous_namespace_--DriverInfo_____ptr64_A0x8b29e1b5--DriverInfo_____ptr64_.c)
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Destroy @ 0x180028010 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180028010.c)
 */

__int64 __fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 result; // rax
  _RTL_AVL_TABLE *v9; // rcx
  void *v10; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v5 = operator new(40 * a2), v4 = (__int64)v5, (v10 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move__anonymous_namespace_::DriverInfo_____ptr64_A0x8b29e1b5::DriverInfo_____ptr64_std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_(
      *a1,
      a1[1],
      v4);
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
    a1[2] = v4 + 40 * a2;
    result = 5 * v7;
    v9 = (_RTL_AVL_TABLE *)(v4 + 40 * v7);
    a1[1] = (__int64)v9;
    *a1 = v4;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      v9,
      v10);
    throw;
  }
  return result;
}
