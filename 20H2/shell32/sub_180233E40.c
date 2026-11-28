/*
 * XREFs of sub_180233E40 @ 0x180233E40
 * Callers:
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_180233E40()
{
  _QWORD *v0; // rax
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v4; // ebx

  v0 = sub_1801119B0(0x18uLL);
  v1 = 0LL;
  v2 = v0;
  if ( v0 )
  {
    sub_1800CEE54((__int64)v0);
    v1 = v2;
    *v2 = &off_1805A6E00;
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v1, 0LL);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD *))(*v1 + 16LL))(v1);
  return v4;
}
