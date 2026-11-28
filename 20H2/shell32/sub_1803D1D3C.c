/*
 * XREFs of sub_1803D1D3C @ 0x1803D1D3C
 * Callers:
 *     sub_1803D5A90 @ 0x1803D5A90 (sub_1803D5A90.c)
 *     sub_1803D5F8C @ 0x1803D5F8C (sub_1803D5F8C.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D568C @ 0x1803D568C (sub_1803D568C.c)
 */

ULONG __fastcall sub_1803D1D3C(__int64 a1)
{
  __int64 v2; // rcx
  DWORD v3; // ebx
  DWORD CurrentThreadId; // eax
  int v5; // ebx
  ULONG result; // eax
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (int)sub_1803D568C() >= 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 80LL))(
      *(_QWORD *)(a1 + 272),
      *(_QWORD *)(a1 + 280),
      0LL);
  *(_DWORD *)(a1 + 400) = 0;
  sub_1800444F8((__int64 *)(a1 + 472));
  sub_180071A98((__int64 *)(a1 + 264));
  v2 = *(_QWORD *)(a1 + 272);
  *(_QWORD *)(a1 + 272) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *(_DWORD *)(a1 + 484) )
  {
    v3 = *(_DWORD *)(a1 + 480);
    CurrentThreadId = GetCurrentThreadId();
    AttachThreadInput(CurrentThreadId, v3, 1);
  }
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 124LL);
  result = DestroyWindow(*(HWND *)(a1 + 280));
  if ( v5 )
  {
    if ( (qword_1806DA480 & 0x1000) != 0 )
      return sub_1800C9170(v7, &stru_180620BE0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  }
  return result;
}
