/*
 * XREFs of sub_1800CF17C @ 0x1800CF17C
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1800CBE70 @ 0x1800CBE70 (sub_1800CBE70.c)
 *     sub_1800CD0DC @ 0x1800CD0DC (sub_1800CD0DC.c)
 *     sub_1800CD6D0 @ 0x1800CD6D0 (sub_1800CD6D0.c)
 *     sub_1800CF344 @ 0x1800CF344 (sub_1800CF344.c)
 *     sub_1800CF5E0 @ 0x1800CF5E0 (sub_1800CF5E0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CF17C(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edi
  HWND v4; // rax
  tagGESTURECONFIG pGestureConfig; // [rsp+30h] [rbp-28h] BYREF

  v3 = sub_1800CF5E0((void **)(a1 + 672));
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 648) + 32LL))(*(_QWORD *)(a1 + 648), a1 + 224);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 648) + 40LL))(
      *(_QWORD *)(a1 + 648),
      *(_QWORD *)(a1 + 136));
    sub_1800CF344();
    v3 = sub_1800CBE70(a1);
    if ( v3 >= 0 )
      SendMessageW(*(HWND *)(a1 + 136), 0x128u, 0x10001uLL, 0LL);
    SHGetThreadRef((IUnknown **)(a1 + 216));
    SetPropW(*(HWND *)(a1 + 136), L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
    SetPropW(*(HWND *)(a1 + 136), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
    SetPropW(*(HWND *)(a1 + 136), L"DesktopWindow", HANDLE_FLAG_INHERIT);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 24LL))(*(_QWORD *)(a1 + 160), a1);
  }
  v4 = (HWND)sub_1800CD0DC(v2, *(HWND *)(a1 + 144));
  pGestureConfig.dwWant = 0;
  pGestureConfig.dwID = 3;
  pGestureConfig.dwBlock = 1;
  SetGestureConfig(v4, 0, 1u, &pGestureConfig, 0xCu);
  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 24LL))(*(_QWORD *)(a1 + 160), a1);
  if ( !WTSRegisterSessionNotification(*(HWND *)(a1 + 136), 0) )
    SetTimer(*(HWND *)(a1 + 136), 4uLL, 0x1388u, 0LL);
  sub_1800CD6D0(a1);
  return (unsigned int)v3;
}
