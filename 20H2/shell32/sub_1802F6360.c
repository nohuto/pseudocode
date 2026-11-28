/*
 * XREFs of sub_1802F6360 @ 0x1802F6360
 * Callers:
 *     sub_1802F4C80 @ 0x1802F4C80 (sub_1802F4C80.c)
 *     sub_1802F4E50 @ 0x1802F4E50 (sub_1802F4E50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7FE8 @ 0x1802A7FE8 (sub_1802A7FE8.c)
 *     sub_1802F645C @ 0x1802F645C (sub_1802F645C.c)
 */

__int64 __fastcall sub_1802F6360(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  WinSqmIncrementDWORD(0LL, 2197LL, 1LL);
  if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(a2, &stru_1805F5500, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, 0LL, &v6) >= 0 )
    {
      v4 = (unsigned __int8)sub_1802F645C(v6);
      sub_1802A7FE8((__int64 *)(a1 + 40), v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( !v4 )
      WinSqmIncrementDWORD(0LL, 2198LL, 1LL);
  }
  return v4;
}
