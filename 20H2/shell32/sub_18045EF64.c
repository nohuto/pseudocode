/*
 * XREFs of sub_18045EF64 @ 0x18045EF64
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHCreateCategoryEnum @ 0x180293C20 (SHCreateCategoryEnum.c)
 */

__int64 __fastcall sub_18045EF64(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+60h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         0LL,
         0LL,
         2LL,
         0,
         &stru_1805FB250,
         &v8);
  if ( v6 >= 0 )
  {
    v6 = SHCreateCategoryEnum(
           a2,
           v8,
           a1 + 200,
           -1,
           0,
           *(_DWORD *)(a1 + 168),
           1,
           0LL,
           (IUnknown *)((a1 + 8) & -(__int64)(a1 != 0)),
           (__int64)&stru_1805F2D80,
           a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
