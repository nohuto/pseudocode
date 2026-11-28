/*
 * XREFs of sub_1804E57D4 @ 0x1804E57D4
 * Callers:
 *     sub_1804E6FE8 @ 0x1804E6FE8 (sub_1804E6FE8.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E57D4(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  _DWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = sub_1801119B0(0x18uLL);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    sub_1800CEE54((__int64)v3);
    v4 = v5;
    v5[4] = *a2;
    *(_QWORD *)v5 = &off_1805CDF10;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
