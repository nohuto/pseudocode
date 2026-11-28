/*
 * XREFs of sub_180103F60 @ 0x180103F60
 * Callers:
 *     sub_1800E59E0 @ 0x1800E59E0 (sub_1800E59E0.c)
 * Callees:
 *     sub_1800E88E4 @ 0x1800E88E4 (sub_1800E88E4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180103F60(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF

  v5 = -2147467259;
  if ( (*(int (__fastcall **)(__int64, LPCWCH *, _QWORD))(*(_QWORD *)a2 + 112LL))(a2, &lpString1, 0LL) >= 0 )
  {
    if ( CompareStringOrdinal(lpString1, -1, L"category", -1, 1) == 2 )
    {
      return 0;
    }
    else if ( sub_1800E88E4(v6, a2) && CompareStringOrdinal(lpString1, -1, a3, -1, 1) == 2 )
    {
      return 1;
    }
  }
  return v5;
}
