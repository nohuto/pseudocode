/*
 * XREFs of ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1804118B8
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180411DF8 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??4?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z @ 0x180411D98 (--4-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x1804120B8 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 __fastcall std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdi
  char v7; // al

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a3 + 200;
    v6 = a1 + 200;
    do
    {
      bond::Metadata::operator=(v3, v6 - 200);
      *(_WORD *)(v5 - 16) = *(_WORD *)(v6 - 16);
      *(_DWORD *)(v5 - 8) = *(_DWORD *)(v6 - 8);
      *(_WORD *)(v5 - 4) = *(_WORD *)(v6 - 4);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(v5, v6);
      bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::operator=(v5 + 16, v6 + 16);
      v7 = *(_BYTE *)(v6 + 32);
      v3 += 240LL;
      v6 += 240LL;
      *(_BYTE *)(v5 + 32) = v7;
      v5 += 240LL;
    }
    while ( v6 - 200 != a2 );
  }
  return v3;
}
