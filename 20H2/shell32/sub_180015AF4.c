/*
 * XREFs of sub_180015AF4 @ 0x180015AF4
 * Callers:
 *     sub_180015A58 @ 0x180015A58 (sub_180015A58.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180015AF4(__int64 a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int128 v8; // xmm1
  unsigned int v9; // ebx

  v5 = sub_1801119B0(48LL, &unk_1806D9678);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    sub_1800CEE54(v5);
    v6 = v7;
    *(_OWORD *)(v7 + 16) = *a4;
    v8 = a4[1];
    *(_QWORD *)v7 = off_180595A58;
    *(_OWORD *)(v7 + 32) = v8;
  }
  v9 = SHTaskPoolQueueTask(0LL, 32LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v9;
}
