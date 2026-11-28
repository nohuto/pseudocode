/*
 * XREFs of sub_18025D6E8 @ 0x18025D6E8
 * Callers:
 *     sub_1802636AC @ 0x1802636AC (sub_1802636AC.c)
 *     sub_180263BE8 @ 0x180263BE8 (sub_180263BE8.c)
 *     sub_180265664 @ 0x180265664 (sub_180265664.c)
 *     sub_1802664E0 @ 0x1802664E0 (sub_1802664E0.c)
 *     sub_1802665B0 @ 0x1802665B0 (sub_1802665B0.c)
 * Callees:
 *     sub_1800D53EC @ 0x1800D53EC (sub_1800D53EC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_1802679E4 @ 0x1802679E4 (sub_1802679E4.c)
 */

__int64 __fastcall sub_18025D6E8(IUnknown *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = sub_1800D53EC(a1, (__int64)a2, &v5);
  if ( v3 >= 0 )
  {
    if ( (unsigned int)sub_180204F88(v5) )
    {
      v3 = sub_1802679E4(v5, 64LL, &stru_180628810, &v6);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, _QWORD *))(*(_QWORD *)v6 + 56LL))(
               v6,
               1LL,
               &stru_1805F5500,
               a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    else
    {
      v3 = STORAGE_SHCreateShellItemArrayFromShellItem(v5, &stru_1805F5500, a2);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
