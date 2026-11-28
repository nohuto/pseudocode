/*
 * XREFs of sub_1800CF718 @ 0x1800CF718
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800CF88C @ 0x1800CF88C (sub_1800CF88C.c)
 *     sub_1800CF8D8 @ 0x1800CF8D8 (sub_1800CF8D8.c)
 *     sub_1800CF910 @ 0x1800CF910 (sub_1800CF910.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CF718(__int64 a1)
{
  HWND v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  sub_1800CF910(a1);
  RemovePropW(*(HWND *)(a1 + 136), L"AllowConsentToStealFocus");
  RemovePropW(*(HWND *)(a1 + 136), L"DesktopWindow");
  RemovePropW(*(HWND *)(a1 + 136), L"NonRudeHWND");
  WTSUnRegisterSessionNotification(*(HWND *)(a1 + 136));
  v2 = *(HWND *)(a1 + 240);
  if ( v2 )
  {
    RevokeDragDrop(v2);
    DestroyWindow(*(HWND *)(a1 + 240));
  }
  v3 = *(_QWORD *)(a1 + 432);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, void *, _QWORD, __int64))(*(_QWORD *)v3 + 32LL))(v3, &unk_1805FD718, 0LL, 1LL);
    sub_1800444F8((__int64 *)(a1 + 432));
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 24LL))(*(_QWORD *)(a1 + 160), 0LL);
  if ( *(_DWORD *)(a1 + 184) )
    RevokeDragDrop(*(HWND *)(a1 + 136));
  sub_180071A98((__int64 *)(a1 + 176));
  v4 = *(_QWORD *)(a1 + 152);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 152) + 80LL))(*(_QWORD *)(a1 + 152));
    sub_180071A98((__int64 *)(a1 + 152));
  }
  if ( *(_QWORD *)(a1 + 424) )
  {
    sub_1800CF8D8();
    sub_1800CF88C(*(_QWORD *)(a1 + 424));
  }
  v5 = *(_QWORD *)(a1 + 656);
  *(_QWORD *)(a1 + 656) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
