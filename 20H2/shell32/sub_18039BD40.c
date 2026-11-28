/*
 * XREFs of sub_18039BD40 @ 0x18039BD40
 * Callers:
 *     sub_18039BD20 @ 0x18039BD20 (sub_18039BD20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18039BE7C @ 0x18039BE7C (sub_18039BE7C.c)
 */

__int64 __fastcall sub_18039BD40(__int64 a1, __int64 a2, UINT a3, __int64 a4)
{
  int v8; // edi
  HWND v9; // rcx
  bool v10; // zf
  MSG Msg; // [rsp+20h] [rbp-58h] BYREF

  v8 = sub_18039BE7C(a1 - 8);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      v9 = *(HWND *)(a1 + 16);
      *(_QWORD *)(a1 + 56) = a2;
      if ( a3 <= 0x64 )
        a3 = 500;
      *(_DWORD *)(a1 + 48) = a3;
      SetTimer(v9, 3uLL, a3, 0LL);
    }
    v10 = *(_QWORD *)(a1 + 88) == 0LL;
    *(_QWORD *)(a1 + 64) = a4;
    if ( v10 && !*(_QWORD *)(a1 + 96) )
      SetTimer(*(HWND *)(a1 + 16), 4uLL, *(_DWORD *)(a1 + 32), 0LL);
    *(_DWORD *)(a1 + 76) = 1;
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    *(_DWORD *)(a1 + 76) = 0;
    v8 = *(_DWORD *)(a1 + 44);
    if ( a2 )
    {
      KillTimer(*(HWND *)(a1 + 16), 3uLL);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return (unsigned int)v8;
}
