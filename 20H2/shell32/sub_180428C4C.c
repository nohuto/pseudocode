/*
 * XREFs of sub_180428C4C @ 0x180428C4C
 * Callers:
 *     sub_180429330 @ 0x180429330 (sub_180429330.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CA194 @ 0x1801CA194 (sub_1801CA194.c)
 *     sub_1801CC02C @ 0x1801CC02C (sub_1801CC02C.c)
 *     sub_180428BD0 @ 0x180428BD0 (sub_180428BD0.c)
 *     sub_180428DB8 @ 0x180428DB8 (sub_180428DB8.c)
 */

__int64 __fastcall sub_180428C4C(__int64 a1)
{
  __int64 v2; // rax
  unsigned __int16 v3; // r8
  __int64 v4; // rdi
  LPARAM v5; // r9
  __int64 v6; // r9
  __int16 v8; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)sub_180428DB8(a1) )
  {
    PostMessageW(*(HWND *)(a1 + 32), 0x466u, 1uLL, 0LL);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      if ( !*(_QWORD *)(a1 + 48) )
      {
        sub_1801CA194(*(_DWORD *)a1, &v8);
        v2 = sub_18002B5B4((__int64)hInstance, 50126LL, &v8);
        *(_QWORD *)(a1 + 48) = v2;
        v4 = sub_180428BD0(a1, v2, v3);
        if ( v4 )
        {
          LocalFree(*(HLOCAL *)(a1 + 48));
          *(_QWORD *)(a1 + 48) = v4;
        }
      }
      v5 = *(_QWORD *)(a1 + 48);
      if ( v5 )
        SendMessageW(*(HWND *)(a1 + 32), 0x46Cu, 0LL, v5);
    }
    if ( *(_DWORD *)(a1 + 28) )
    {
      SetForegroundWindow(*(HWND *)(a1 + 32));
      sub_1801CC02C(*(LPCWSTR *)(a1 + 32), 0, *(LPCITEMIDLIST *)(a1 + 16), v6, (__int64)"eject");
    }
  }
  return 0LL;
}
