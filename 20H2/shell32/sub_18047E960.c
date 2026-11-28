/*
 * XREFs of sub_18047E960 @ 0x18047E960
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047E960(_QWORD *a1, __int64 a2, __int64 a3)
{
  HRESULT v4; // esi
  HANDLE CurrentThread; // rdi
  int ThreadPriority; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180622BD0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  v4 = sub_18004C280();
  if ( v4 >= 0 )
  {
    CurrentThread = GetCurrentThread();
    ThreadPriority = GetThreadPriority(CurrentThread);
    SetThreadPriority(CurrentThread, -1);
    (*(void (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
    SetThreadPriority(CurrentThread, ThreadPriority);
  }
  if ( !v4 )
    CoUninitialize();
  (*(void (__fastcall **)(_QWORD *))(a1[4] + 16LL))(a1 + 4);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v7, &stru_1806227A0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
