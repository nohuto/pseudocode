/*
 * XREFs of sub_1804C2810 @ 0x1804C2810
 * Callers:
 *     sub_1804C3244 @ 0x1804C3244 (sub_1804C3244.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_1804C2810()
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
    *v2 = &off_1805AB878;
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = SHTaskPoolQueueTask(5LL, 0LL, CurrentThreadId, 0LL, v1, 0LL);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD *))(*v1 + 16LL))(v1);
  return v4;
}
