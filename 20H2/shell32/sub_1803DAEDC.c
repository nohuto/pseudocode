/*
 * XREFs of sub_1803DAEDC @ 0x1803DAEDC
 * Callers:
 *     sub_1803E4690 @ 0x1803E4690 (sub_1803E4690.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D906C @ 0x1803D906C (sub_1803D906C.c)
 */

__int64 __fastcall sub_1803DAEDC(__int64 a1, _DWORD *a2)
{
  LPVOID v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = sub_1801119B0(0x40uLL);
  v4 = 0LL;
  if ( v3 )
    v4 = sub_1803D906C((__int64)v3, a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
