/*
 * XREFs of sub_18044D74C @ 0x18044D74C
 * Callers:
 *     sub_18044DD50 @ 0x18044DD50 (sub_18044DD50.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FCD18 @ 0x1800FCD18 (sub_1800FCD18.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044D684 @ 0x18044D684 (sub_18044D684.c)
 */

__int64 __fastcall sub_18044D74C(unsigned int *lpMem, __int64 a2, __int64 a3)
{
  HANDLE EventW; // rax
  __int64 v5; // rdi
  HANDLE Thread; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  DWORD ThreadId[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)lpMem, &stru_180622D10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)ThreadId);
  if ( (int)sub_1800FCD18(*lpMem, (__int64 *)ThreadId) >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v5 = *(_QWORD *)ThreadId;
    *((_QWORD *)lpMem + 2) = EventW;
    if ( EventW )
    {
      Thread = CreateThread(0LL, 0LL, sub_18044DD60, lpMem, 0, ThreadId);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 296LL))(v5);
      if ( Thread )
      {
        WaitForSingleObject(*((HANDLE *)lpMem + 2), 0xFFFFFFFF);
        PostThreadMessageW(ThreadId[0], 0x464u, 0LL, 0LL);
        WaitForSingleObject(Thread, 0xFFFFFFFF);
        CloseHandle(Thread);
      }
      CloseHandle(*((HANDLE *)lpMem + 2));
      *((_QWORD *)lpMem + 2) = 0LL;
    }
    sub_180045DDC(v5);
  }
  sub_18044D684(lpMem);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v7, &stru_180622320, v8, 1u, (PEVENT_DATA_DESCRIPTOR)ThreadId);
  return 0LL;
}
