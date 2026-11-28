/*
 * XREFs of sub_18043FE54 @ 0x18043FE54
 * Callers:
 *     sub_1804474D8 @ 0x1804474D8 (sub_1804474D8.c)
 * Callees:
 *     sub_1800BC3D0 @ 0x1800BC3D0 (sub_1800BC3D0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043FD04 @ 0x18043FD04 (sub_18043FD04.c)
 */

__int64 __fastcall sub_18043FE54(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_18043FD04(&v8, a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    sub_1800BC3D0(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v3, 0LL);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return v6;
}
