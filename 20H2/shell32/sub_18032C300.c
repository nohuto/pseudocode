/*
 * XREFs of sub_18032C300 @ 0x18032C300
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032C300(__int64 a1, _DWORD *a2)
{
  int v4; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 3;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const wchar_t *, const wchar_t *, int *))(**(_QWORD **)(a1 + 48) + 40LL))(
         *(_QWORD *)(a1 + 48),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People",
         L"TaskbarCapacity",
         &v4) >= 0 )
    *a2 = v4;
  return 0LL;
}
