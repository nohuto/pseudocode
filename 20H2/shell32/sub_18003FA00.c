/*
 * XREFs of sub_18003FA00 @ 0x18003FA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18003FA00(__int64 a1, const WCHAR *a2, char a3)
{
  HKEY v6; // rax
  HKEY v7; // rdi
  __int64 v8; // rcx
  int v9; // ebx
  __int64 *v11; // [rsp+30h] [rbp-38h] BYREF

  LODWORD(v6) = PathIsRootW_0((LPCWSTR)0x6001);
  v7 = v6;
  if ( !v6 )
  {
    v9 = -2147024894;
LABEL_9:
    if ( (a3 & 1) == 0 && (int)sub_1800C88F8(a2) >= 0 )
      return 0;
    return (unsigned int)v9;
  }
  v11 = 0LL;
  v9 = QuerySourceCreateFromKey(v6, 0LL, 0LL, &unk_1805F3FA8, &v11);
  if ( v9 >= 0 )
    v9 = sub_18003B214(v8, v11, a2, (LPWSTR *)(a1 + 8));
  RegCloseKey(v7);
  if ( v11 )
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  if ( v9 < 0 )
    goto LABEL_9;
  return (unsigned int)v9;
}
