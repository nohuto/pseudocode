/*
 * XREFs of ?_Change_array@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x18004FA64
 * Callers:
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18004B4E8 (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C898 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void **v4; // rbx
  void **v9; // rbp
  __int64 result; // rax

  v4 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(void ***)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        Microsoft::Diagnostics::ReadResult::~ReadResult(v4);
        v4 += 17;
      }
      while ( v4 != v9 );
      v4 = *(void ***)a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(136 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 136LL)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 136 * a3;
  result = a2 + 136 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
