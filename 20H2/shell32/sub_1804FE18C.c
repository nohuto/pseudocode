/*
 * XREFs of sub_1804FE18C @ 0x1804FE18C
 * Callers:
 *     sub_180023520 @ 0x180023520 (sub_180023520.c)
 *     sub_1804F1F20 @ 0x1804F1F20 (sub_1804F1F20.c)
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180340D68 @ 0x180340D68 (sub_180340D68.c)
 */

_BOOL8 __fastcall sub_1804FE18C(__int64 a1)
{
  BOOL v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( SHGetKnownFolderItem_0(&stru_1805FEB88, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 32LL))(a1, &v4) >= 0 )
    {
      v2 = sub_180340D68(v4, (__int64)ppv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v2;
}
