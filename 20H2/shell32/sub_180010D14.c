/*
 * XREFs of sub_180010D14 @ 0x180010D14
 * Callers:
 *     sub_1800105E4 @ 0x1800105E4 (sub_1800105E4.c)
 * Callees:
 *     sub_1800CEE54 @ 0x1800CEE54 (sub_1800CEE54.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180010D14(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // ebx

  v4 = sub_1801119B0(24LL, &unk_1806D9678);
  v5 = 0LL;
  v6 = (_QWORD *)v4;
  if ( v4 )
  {
    sub_1800CEE54(v4);
    v5 = v6;
    *v6 = off_180595548;
  }
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 1000LL, v5, a3);
  if ( v5 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v8;
}
