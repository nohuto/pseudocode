/*
 * XREFs of _tr_init @ 0x18018A3DC
 * Callers:
 *     deflateReset @ 0x180188A78 (deflateReset.c)
 * Callees:
 *     init_block @ 0x18018B030 (init_block.c)
 */

__int64 __fastcall tr_init(__int64 a1)
{
  *(_DWORD *)(a1 + 5892) = 8;
  *(_QWORD *)(a1 + 2872) = a1 + 180;
  *(_QWORD *)(a1 + 2888) = &off_1801FE4A0;
  *(_QWORD *)(a1 + 2896) = a1 + 2472;
  *(_QWORD *)(a1 + 2912) = &off_1801FE4E0;
  *(_QWORD *)(a1 + 2920) = a1 + 2716;
  *(_QWORD *)(a1 + 2936) = &unk_1801FE4C0;
  *(_WORD *)(a1 + 5896) = 0;
  *(_DWORD *)(a1 + 5900) = 0;
  return init_block(a1);
}
