/*
 * XREFs of sub_180431F18 @ 0x180431F18
 * Callers:
 *     sub_1800AB140 @ 0x1800AB140 (sub_1800AB140.c)
 * Callees:
 *     sub_1800AB258 @ 0x1800AB258 (sub_1800AB258.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043094C @ 0x18043094C (sub_18043094C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180431F18(__int64 a1, __int64 a2, const WCHAR *a3)
{
  int v5; // eax
  void *v6; // rbx
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+34h] [rbp-34h]
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  pv = 0LL;
  v5 = sub_18043094C(a1, a2, a3, &pv);
  v6 = pv;
  if ( v5 >= 0 )
  {
    v9 = 0;
    lParam[0] = 24LL;
    v8 = sub_1800AB258(a1, a2);
    lParam[1] = (LPARAM)v6;
    SendMessageW(*(HWND *)(a1 + 840), 0x10ADu, 0LL, (LPARAM)lParam);
  }
  CoTaskMemFree(v6);
}
