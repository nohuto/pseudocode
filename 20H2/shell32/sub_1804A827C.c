/*
 * XREFs of sub_1804A827C @ 0x1804A827C
 * Callers:
 *     sub_1804A6D10 @ 0x1804A6D10 (sub_1804A6D10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043F690 @ 0x18043F690 (sub_18043F690.c)
 */

__int64 __fastcall sub_1804A827C(__int64 a1, int a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  v8 = 4;
  if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, const wchar_t *, int *, int *))(*(_QWORD *)(a1 + 8) + 88LL))(
         a1 + 8,
         0LL,
         L"BrowserFlags",
         &v7,
         &v8) )
  {
    if ( a2 )
      v4 = v7 & 0xFFFFFFF7;
    else
      v4 = v7 | 8;
  }
  else
  {
    v4 = a2 == 0 ? 8 : 0;
  }
  v7 = v4;
  v5 = a1 + 8;
  if ( v4 )
  {
    v8 = v4;
    (*(void (__fastcall **)(__int64, _QWORD, const wchar_t *, int *, int, int, int))(*(_QWORD *)v5 + 80LL))(
      v5,
      0LL,
      L"BrowserFlags",
      &v8,
      4,
      4,
      -1);
  }
  else
  {
    sub_18043F690(v5, 0LL, L"BrowserFlags");
  }
  return 0LL;
}
