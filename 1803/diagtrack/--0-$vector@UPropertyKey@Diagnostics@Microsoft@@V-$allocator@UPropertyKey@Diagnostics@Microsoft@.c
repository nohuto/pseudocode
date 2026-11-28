/*
 * XREFs of ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180118D00
 * Callers:
 *     ??$construct@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@45@@?$_Default_allocator_traits@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@1@QEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@1@AEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@56@@Z @ 0x18011833C (--$construct@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@AEA.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180118048 (--$_Uninitialized_copy_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator@.c)
 */

__int64 *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdi
  void *v6; // rax
  __int64 v7; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1] - *a2;
  v5 = v4 / 40;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 / 40 )
  {
    if ( v5 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::_Allocate<std::_Default_allocate_traits<1>>(v4 / 40, 0x28uLL);
    *a1 = (__int64)v6;
    a1[1] = (__int64)v6;
    v7 = *a1;
    a1[2] = *a1 + 40 * v5;
    try
    {
      a1[1] = std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
                *a2,
                a2[1],
                v7);
    }
    catch ( ... )
    {
      std::vector<ValueTypePair>::_Tidy(a1);
      throw;
    }
  }
  return a1;
}
