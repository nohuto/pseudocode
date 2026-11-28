/*
 * XREFs of sub_18012D52C @ 0x18012D52C
 * Callers:
 *     sub_180580CB0 @ 0x180580CB0 (sub_180580CB0.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18012D52C(__int64 a1, unsigned int a2, unsigned int a3, __int128 *a4)
{
  _OWORD *v7; // rax
  _OWORD *v8; // rdi
  _OWORD *v9; // rbx
  __int128 v10; // xmm0
  unsigned int v11; // ebx

  v7 = sub_1801119B0(0x20uLL);
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    sub_1800CEE54((__int64)v7);
    v10 = *a4;
    v8 = v9;
    *(_QWORD *)v9 = &off_1805AC330;
    v9[1] = v10;
  }
  v11 = SHTaskPoolQueueTask(1LL, a2, a3, 0LL, v8, 0LL);
  if ( v8 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  return v11;
}
