/*
 * XREFs of sub_1800CEDAC @ 0x1800CEDAC
 * Callers:
 *     sub_1800CDB18 @ 0x1800CDB18 (sub_1800CDB18.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CEDAC(__int64 a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  __int64 v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  unsigned int v10; // ebx

  v7 = sub_1801119B0(24LL, &unk_1806D9678);
  v8 = 0LL;
  v9 = (_QWORD *)v7;
  if ( v7 )
  {
    sub_1800CEE54(v7);
    v8 = v9;
    v9[2] = *a4;
    *v9 = &off_18059E350;
  }
  v10 = SHTaskPoolQueueTask(0LL, a2, a3, 0LL, v8, 0LL);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  return v10;
}
