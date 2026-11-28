/*
 * XREFs of sub_18050F730 @ 0x18050F730
 * Callers:
 *     sub_18050FB18 @ 0x18050FB18 (sub_18050FB18.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050F730(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  _DWORD *v8; // rbx
  unsigned int v9; // ebx

  v6 = sub_1801119B0(0x18uLL);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    sub_1800CEE54((__int64)v6);
    v7 = v8;
    v8[4] = *a4;
    *(_QWORD *)v8 = &off_1805CF1C8;
  }
  v9 = SHTaskPoolQueueTask(1LL, 2LL, a3, 0LL, v7, 0LL);
  if ( v7 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
