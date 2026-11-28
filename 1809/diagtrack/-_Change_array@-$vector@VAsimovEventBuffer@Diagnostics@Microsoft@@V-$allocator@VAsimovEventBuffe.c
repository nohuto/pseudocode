/*
 * XREFs of ?_Change_array@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAVAsimovEventBuffer@Diagnostics@Microsoft@@_K1@Z @ 0x18005C3C8
 * Callers:
 *     ??$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovEventBuffer@Diagnostics@Microsoft@@QEAV234@AEAK1AEAVStorageBufferType@34@@Z @ 0x180056494 (--$_Emplace_reallocate@AEAKAEAKAEAVStorageBufferType@Diagnostics@Microsoft@@@-$vector@VAsimovEve.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C7AC (--1AsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::AsimovEventBuffer>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::AsimovEventBuffer *v4; // rbx
  Microsoft::Diagnostics::AsimovEventBuffer *v9; // rsi
  __int64 result; // rax

  v4 = *(Microsoft::Diagnostics::AsimovEventBuffer **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(Microsoft::Diagnostics::AsimovEventBuffer **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        Microsoft::Diagnostics::AsimovEventBuffer::~AsimovEventBuffer(v4);
        v4 = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)v4 + 160);
      }
      while ( v4 != v9 );
      v4 = *(Microsoft::Diagnostics::AsimovEventBuffer **)a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(160 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 160LL)));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 160 * a3;
  result = a2 + 160 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
