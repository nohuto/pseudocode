/*
 * XREFs of ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x1802232F8
 * Callers:
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x180223554 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1802236A0 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ??0TypeDef@bond@@QEAA@AEBU01@@Z @ 0x180223554 (--0TypeDef@bond@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
        __int64 a1,
        __int64 a2)
{
  const struct bond::TypeDef *v3; // rsi
  __int64 v4; // rbx
  bond::TypeDef *v5; // rax

  v3 = *(const struct bond::TypeDef **)(a2 + 8);
  v4 = 0LL;
  if ( v3 )
  {
    v5 = (bond::TypeDef *)operator new(0x30uLL);
    if ( v5 )
      v4 = bond::TypeDef::TypeDef(v5, v3);
  }
  *(_QWORD *)(a1 + 8) = v4;
  return a1;
}
