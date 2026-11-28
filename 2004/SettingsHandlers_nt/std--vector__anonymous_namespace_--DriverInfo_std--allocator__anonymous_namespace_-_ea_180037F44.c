/*
 * XREFs of std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocate @ 0x180037F44
 * Callers:
 *     std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reserve @ 0x180036414 (std--vector__anonymous_namespace_--DriverInfo_std--allocator__anonymous_namespace_-_ea_180036414.c)
 * Callees:
 *     std::_Uninit_move__anonymous_namespace_::DriverInfo___A0x8b29e1b5::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_ @ 0x180045584 (std--_Uninit_move__anonymous_namespace_--DriverInfo___A0x8b29e1b5--DriverInfo___std--allocator__.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18023652C (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector__anonymous_namespace_::DriverInfo_std::allocator__anonymous_namespace_::DriverInfo___::_Reallocate(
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
  char *v11; // [rsp+78h] [rbp+10h]

  v4 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v5 = (char *)operator new(40 * a2), v4 = v5, (v11 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move__anonymous_namespace_::DriverInfo___A0x8b29e1b5::DriverInfo___std::allocator__anonymous_namespace_::DriverInfo__A0x8b29e1b5::DriverInfo_();
    v6 = a1[1];
    v7 = *a1;
    v8 = (v6 - *a1) / 40;
    if ( *a1 )
    {
      if ( v7 != v6 )
      {
        do
        {
          if ( *(_QWORD *)(v7 + 24) >= 8uLL )
            operator delete(*(void **)v7);
          *(_QWORD *)(v7 + 24) = 7LL;
          *(_QWORD *)(v7 + 16) = 0LL;
          *(_WORD *)v7 = 0;
          v7 += 40LL;
        }
        while ( v7 != v6 );
        v7 = *a1;
      }
      operator delete((void *)v7);
    }
    a1[2] = (__int64)&v4[40 * a2];
    result = 5 * v8;
    v10 = (_RTL_AVL_TABLE *)&v4[40 * v8];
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
