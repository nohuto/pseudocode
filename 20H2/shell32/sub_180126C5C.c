/*
 * XREFs of sub_180126C5C @ 0x180126C5C
 * Callers:
 *     sub_1803EF170 @ 0x1803EF170 (sub_1803EF170.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180126C5C(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = sub_1801119B0(0x20uLL);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    sub_1800CEE54((__int64)v3);
    v5[2] = *a2;
    v5[3] = a2[1];
    a2[1] = 0LL;
    v4 = v5;
    *v5 = &off_1805A9A58;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v7;
}
