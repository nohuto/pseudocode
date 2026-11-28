/*
 * XREFs of sub_14008077C @ 0x14008077C
 * Callers:
 *     sub_14002AE90 @ 0x14002AE90 (sub_14002AE90.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140080950 @ 0x140080950 (sub_140080950.c)
 */

__int64 __fastcall sub_14008077C(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edi
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  *(_QWORD *)a1 = 0LL;
  v7 = 0LL;
  sub_140080950(&hstringHeader, L"Windows.Internal.AssignedAccess.AssignedAccessManager");
  v2 = v7;
  *(_QWORD *)a1 = 0LL;
  v3 = RoActivateInstance(v2, &v5);
  if ( v3 >= 0 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, __int64 *, __int64))v5)(v5, &qword_14008BB60, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *(_DWORD *)(a1 + 8) = v3;
  return a1;
}
