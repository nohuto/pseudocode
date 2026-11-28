/*
 * XREFs of sub_1800966F0 @ 0x1800966F0
 * Callers:
 *     SHELL32_201 @ 0x180096500 (SHELL32_201.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1804AFF78 @ 0x1804AFF78 (sub_1804AFF78.c)
 */

unsigned int __fastcall sub_1800966F0(__int64 a1)
{
  UINT message; // ecx
  __int64 v3; // rcx
  HACCEL v4; // rdx
  int v5; // eax
  unsigned int result; // eax
  HWND Parent; // rax
  DWORD TickCount; // edi
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  tagMSG Msg; // [rsp+38h] [rbp-40h] BYREF

  do
  {
    while ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      WaitMessage();
    message = Msg.message;
    if ( Msg.message != 18 )
    {
      if ( Msg.message - 513 <= 2 && (qword_1806DA480 & 1) != 0 )
      {
        sub_1802019B4(Msg.message, &unk_180603928, Msg.message);
        message = Msg.message;
      }
      if ( *(_QWORD *)(a1 + 136) )
      {
        if ( message == 256 && (Msg.wParam == 9 || Msg.wParam == 117) && GetKeyState(17) >= 0 )
        {
          GetKeyState(16);
          Parent = GetParent(Msg.hwnd);
          SendMessageW(Parent, 0x127u, 0x10002uLL, 0LL);
          SendMessageW(*(HWND *)(a1 + 224), 0x55Cu, 1uLL, 1LL);
          goto LABEL_12;
        }
        v3 = *(_QWORD *)(a1 + 152);
        if ( v3 && !(*(unsigned int (__fastcall **)(__int64, tagMSG *))(*(_QWORD *)v3 + 40LL))(v3, &Msg) )
          goto LABEL_12;
        v4 = *(HACCEL *)(a1 + 192);
        if ( v4 )
        {
          if ( TranslateAcceleratorW(*(HWND *)(a1 + 136), v4, &Msg) )
            goto LABEL_12;
        }
      }
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
LABEL_12:
      v5 = 2;
      goto LABEL_13;
    }
    if ( Msg.lParam == 1 )
      v5 = 3;
    else
      v5 = 1;
LABEL_13:
    result = v5 - 1;
    if ( !result )
      return result;
  }
  while ( result != 2 );
  EnumWindows(sub_1804AE660, 0LL);
  LODWORD(lParam) = 0;
  TickCount = GetTickCount();
  for ( result = EnumWindows(sub_1804AE6A0, (LPARAM)&lParam);
        (_DWORD)lParam;
        result = EnumWindows(sub_1804AE6A0, (LPARAM)&lParam) )
  {
    result = GetTickCount() - TickCount;
    if ( result > 0x3A98 )
      break;
    if ( !(unsigned int)sub_1804AFF78(a1) )
      Sleep(0x64u);
    LODWORD(lParam) = 0;
  }
  return result;
}
