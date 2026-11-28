/*
 * XREFs of sub_1802F3D50 @ 0x1802F3D50
 * Callers:
 *     sub_1802F5570 @ 0x1802F5570 (sub_1802F5570.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802F3D50(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  unsigned int v8; // ebx

  v5 = sub_1801119B0(0x18uLL);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    sub_1800CEE54((__int64)v5);
    v7[2] = 0LL;
    if ( v7 + 2 != a4 )
    {
      v7[2] = *a4;
      *a4 = 0LL;
    }
    v6 = v7;
    *v7 = &off_1805B9208;
  }
  v8 = SHTaskPoolQueueTask(1LL, 4LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v8;
}
