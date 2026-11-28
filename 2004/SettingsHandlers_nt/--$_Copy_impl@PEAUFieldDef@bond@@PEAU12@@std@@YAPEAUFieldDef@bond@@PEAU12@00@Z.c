/*
 * XREFs of ??$_Copy_impl@PEAUFieldDef@bond@@PEAU12@@std@@YAPEAUFieldDef@bond@@PEAU12@00@Z @ 0x18021966C
 * Callers:
 *     ??4?$vector@UFieldDef@bond@@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180219258 (--4-$vector@UFieldDef@bond@@V-$allocator@UFieldDef@bond@@@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 * Callees:
 *     ??4Metadata@bond@@QEAAAEAU01@AEBU01@@Z @ 0x180218780 (--4Metadata@bond@@QEAAAEAU01@AEBU01@@Z.c)
 *     ??1?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ @ 0x180218ABC (--1-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@XZ.c)
 *     ??0?$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z @ 0x180219458 (--0-$nullable@UTypeDef@bond@@Uno_allocator@detail@2@$0A@@bond@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Copy_impl<bond::FieldDef *,bond::FieldDef *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  void *v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rcx
  void *v12; // rbp
  char v14[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v15; // [rsp+28h] [rbp-20h]
  char v16[8]; // [rsp+30h] [rbp-18h] BYREF
  void *v17; // [rsp+38h] [rbp-10h]

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a3 + 196;
    v6 = a1 - a3;
    do
    {
      bond::Metadata::operator=(v3, v5 + v6 - 196);
      *(_WORD *)(v5 - 12) = *(_WORD *)(v6 + v5 - 12);
      *(_DWORD *)(v5 - 4) = *(_DWORD *)(v6 + v5 - 4);
      *(_WORD *)v5 = *(_WORD *)(v6 + v5);
      v7 = bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
             (__int64)v14,
             v5 + v6 + 4);
      v8 = *(_QWORD *)(v7 + 8);
      *(_QWORD *)(v7 + 8) = *(_QWORD *)(v5 + 12);
      v9 = v15;
      *(_QWORD *)(v5 + 12) = v8;
      if ( v9 )
      {
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)v9 + 24);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)v9 + 8);
        operator delete(v9);
        v15 = 0LL;
      }
      v10 = bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::nullable<bond::TypeDef,bond::detail::no_allocator,0>(
              (__int64)v16,
              v5 + v6 + 20);
      v11 = *(_QWORD *)(v10 + 8);
      *(_QWORD *)(v10 + 8) = *(_QWORD *)(v5 + 28);
      v12 = v17;
      *(_QWORD *)(v5 + 28) = v11;
      if ( v12 )
      {
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)v12 + 24);
        bond::nullable<bond::TypeDef,bond::detail::no_allocator,0>::~nullable<bond::TypeDef,bond::detail::no_allocator,0>((__int64)v12 + 8);
        operator delete(v12);
        v17 = 0LL;
      }
      v3 += 240LL;
      *(_BYTE *)(v5 + 36) = *(_BYTE *)(v6 + v5 + 36);
      v5 += 240LL;
    }
    while ( v5 + v6 - 196 != a2 );
  }
  return v3;
}
