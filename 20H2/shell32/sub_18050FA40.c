/*
 * XREFs of sub_18050FA40 @ 0x18050FA40
 * Callers:
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 *     sub_18050F9B8 @ 0x18050F9B8 (sub_18050F9B8.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 sub_18050FA40()
{
  HWND Window; // rax
  _QWORD *v1; // rbx
  DWORD CurrentThreadId; // esi
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  __int64 result; // rax

  Window = FindWindowExW(0LL, 0LL, L"Progman", 0LL);
  if ( Window )
    PostMessageW(Window, 0x111u, 0xA220uLL, 0LL);
  v1 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v3 = sub_1801119B0(0x18uLL);
  v4 = v3;
  if ( v3 )
  {
    sub_1800CEE54((__int64)v3);
    v1 = v4;
    *v4 = &off_1805ABAD0;
  }
  result = SHTaskPoolQueueTask(1LL, 2LL, CurrentThreadId, 0LL, v1, 0LL);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD *))(*v1 + 16LL))(v1);
  return result;
}
