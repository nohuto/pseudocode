/*
 * XREFs of sub_1804FC93C @ 0x1804FC93C
 * Callers:
 *     sub_1804FE7E8 @ 0x1804FE7E8 (sub_1804FE7E8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804FC9AC @ 0x1804FC9AC (sub_1804FC9AC.c)
 */

__int64 __fastcall sub_1804FC93C(__int64 a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = STORAGE_SHCreateShellItemArrayFromShellItem(a1, &stru_1805F5500, &v3);
  if ( v1 >= 0 )
  {
    v1 = sub_1804FC9AC(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
