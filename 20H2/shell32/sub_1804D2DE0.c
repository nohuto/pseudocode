/*
 * XREFs of sub_1804D2DE0 @ 0x1804D2DE0
 * Callers:
 *     sub_1804E8500 @ 0x1804E8500 (sub_1804E8500.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 sub_1804D2DE0()
{
  BOOL v0; // ebx
  __int64 v2; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz2[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz1[264]; // [rsp+250h] [rbp+150h] BYREF

  v0 = 0;
  if ( (**(int (__fastcall ***)(__int64, void *, __int64 *))qword_1806D8770)(qword_1806D8770, &unk_180648A98, &v2) >= 0 )
  {
    v3 = 260;
    if ( (*(int (__fastcall **)(__int64, WCHAR *, int *, __int64))(*(_QWORD *)v2 + 48LL))(v2, psz2, &v3, 10LL) >= 0 )
    {
      v3 = 260;
      if ( (*(int (__fastcall **)(__int64, WCHAR *, int *, __int64))(*(_QWORD *)v2 + 48LL))(v2, psz1, &v3, 9LL) >= 0 )
        v0 = StrCmpW(psz1, psz2) != 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v0;
}
