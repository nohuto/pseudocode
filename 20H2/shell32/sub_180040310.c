/*
 * XREFs of sub_180040310 @ 0x180040310
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180040310(__int64 a1, const WCHAR *a2, char a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 *v9; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v10[528]; // [rsp+40h] [rbp-238h] BYREF

  v6 = sub_180056860(v10, 260LL, L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s", a2);
  if ( v6 < 0 )
    goto LABEL_9;
  v9 = 0LL;
  v6 = QuerySourceCreateFromKey(-2147483647LL, v10, 0LL, &unk_1805F3FA8, &v9);
  if ( v6 >= 0 )
    v6 = sub_18003B214(v7, v9, a2, (LPWSTR *)(a1 + 8));
  if ( v9 )
    (*(void (__fastcall **)(__int64 *))(*v9 + 16))(v9);
  if ( v6 < 0 )
  {
LABEL_9:
    if ( (a3 & 1) == 0 && (int)sub_1800C88F8(a2) >= 0 )
      return 0;
  }
  return (unsigned int)v6;
}
