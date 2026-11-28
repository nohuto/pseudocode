/*
 * XREFs of ?_Change_array@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUReadResult@Diagnostics@Microsoft@@_K1@Z @ 0x180232AF8
 * Callers:
 *     ??$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUReadResult@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18022FBBC (--$_Emplace_reallocate@UReadResult@Diagnostics@Microsoft@@@-$vector@UReadResult@Diagnostics@Micr.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068E08 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ReadResult>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::ReadResult *v4; // rbx
  Microsoft::Diagnostics::ReadResult *v9; // rbp
  __int64 result; // rax

  v4 = *(Microsoft::Diagnostics::ReadResult **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(Microsoft::Diagnostics::ReadResult **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        Microsoft::Diagnostics::ReadResult::~ReadResult(v4);
        v4 = (Microsoft::Diagnostics::ReadResult *)((char *)v4 + 136);
      }
      while ( v4 != v9 );
      v4 = *(Microsoft::Diagnostics::ReadResult **)a1;
    }
    std::_Deallocate<16,0>(v4, 136 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 136LL));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 136 * a3;
  result = a2 + 136 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
