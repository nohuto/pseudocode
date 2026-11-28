/*
 * XREFs of sub_1803D74BC @ 0x1803D74BC
 * Callers:
 *     sub_1803D8990 @ 0x1803D8990 (sub_1803D8990.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_180108710 @ 0x180108710 (sub_180108710.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803D1A0C @ 0x1803D1A0C (sub_1803D1A0C.c)
 *     sub_1803D2AA0 @ 0x1803D2AA0 (sub_1803D2AA0.c)
 *     sub_1803D3C64 @ 0x1803D3C64 (sub_1803D3C64.c)
 */

__int64 __fastcall sub_1803D74BC(__int64 a1, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  unsigned int v5; // edi
  LPARAM *v6; // rsi
  _DWORD *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  tagMSG Msg; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-20h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621550, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  v4 = *(HWND *)(a1 + 104);
  if ( v4 )
  {
    SendMessageW(v4, 0x800Bu, 0LL, 0LL);
    SendMessageW(*(HWND *)(a1 + 104), 0x800Eu, *(unsigned int *)(a1 + 304), *(int *)(a1 + 308));
    if ( !*(_DWORD *)(a1 + 176) )
    {
      v5 = 0;
      v6 = (LPARAM *)(a1 + 208);
      v7 = (_DWORD *)(a1 + 248);
      do
        sub_1803D3C64(a1, v5++, *v6++, *v7++);
      while ( v5 <= 4 );
      PostMessageW(*(HWND *)(a1 + 104), 0x8004u, 0LL, 0LL);
    }
    SetTimer(*(HWND *)(a1 + 104), 1uLL, 0x64u, 0LL);
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      if ( !IsDialogMessageW(*(HWND *)(a1 + 104), &Msg) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
    while ( PeekMessageW(&Msg, *(HWND *)(a1 + 104), 0x8005u, 0x8005u, 1u) )
    {
      if ( Msg.lParam )
        sub_1803D1A0C((void **)Msg.lParam);
    }
    while ( PeekMessageW(&Msg, *(HWND *)(a1 + 104), 0x8002u, 0x8002u, 1u) )
      sub_180111ECC((LPVOID)Msg.lParam);
  }
  if ( *(int *)(a1 + 88) >= 0 )
  {
    if ( *(int *)(a1 + 92) >= 0 )
      UnInitThread(v4);
    sub_180108710();
  }
  sub_1803D2AA0(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v8, &stru_1806225A0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
