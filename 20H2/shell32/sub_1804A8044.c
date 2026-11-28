/*
 * XREFs of sub_1804A8044 @ 0x1804A8044
 * Callers:
 *     sub_1804A5C40 @ 0x1804A5C40 (sub_1804A5C40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043F880 @ 0x18043F880 (sub_18043F880.c)
 */

__int64 __fastcall sub_1804A8044(__int64 a1, _DWORD *a2)
{
  __int64 *v2; // rsi
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+34h] [rbp-14h] BYREF

  v2 = (__int64 *)(a1 + 8);
  v4 = 0;
  *a2 = 0;
  if ( !(unsigned int)sub_18043F880(a1 + 8, (__int64)L"DocObject") )
    return 1;
  v5 = *v2;
  v7 = 4;
  if ( !(*(unsigned int (__fastcall **)(__int64 *, _QWORD, const wchar_t *, int *, int *))(v5 + 88))(
          v2,
          0LL,
          L"BrowserFlags",
          &v8,
          &v7) )
  {
    *a2 = 1;
    return 1;
  }
  *a2 = (v8 & 8) == 0;
  return v4;
}
