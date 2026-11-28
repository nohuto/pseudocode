/*
 * XREFs of ??$construct@UStructDef@bond@@U12@@?$allocator@UStructDef@bond@@@std@@QEAAXPEAUStructDef@bond@@$$QEAU23@@Z @ 0x1803DEB60
 * Callers:
 *     ??$_Uninit_move@PEAUStructDef@bond@@PEAU12@V?$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUStructDef@bond@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UStructDef@bond@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180040A10 (--$_Uninit_move@PEAUStructDef@bond@@PEAU12@V-$allocator@UStructDef@bond@@@std@@U12@@std@@YAPEAUS.c)
 * Callees:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x1803DE72C (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::allocator<bond::StructDef>::construct<bond::StructDef,bond::StructDef>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax

  bond::Metadata::Metadata((__int64)a2, (__int64)a3);
  a2[24] = a3[24];
  a3[24] = 0LL;
  a2[25] = 0LL;
  a2[26] = 0LL;
  a2[27] = 0LL;
  a2[25] = a3[25];
  a2[26] = a3[26];
  result = a3[27];
  a2[27] = result;
  a3[25] = 0LL;
  a3[26] = 0LL;
  a3[27] = 0LL;
  return result;
}
