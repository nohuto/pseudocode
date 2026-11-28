/*
 * XREFs of std::_Func_impl_no_alloc__lambda_65319ecdb9071d986adaf18adf17004e__void_::_Delete_this @ 0x18000F730
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_65319ecdb9071d986adaf18adf17004e__void_::_Delete_this(
        unsigned __int64 *a1,
        char a2)
{
  std::wstring::~wstring(a1 + 1);
  if ( a2 )
    std::_Deallocate((char *)a1, 1uLL, 0x38uLL);
}
