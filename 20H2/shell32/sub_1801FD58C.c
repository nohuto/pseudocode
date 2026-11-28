/*
 * XREFs of sub_1801FD58C @ 0x1801FD58C
 * Callers:
 *     sub_1801F5294 @ 0x1801F5294 (sub_1801F5294.c)
 * Callees:
 *     sub_18002E848 @ 0x18002E848 (sub_18002E848.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E90C4 @ 0x1801E90C4 (sub_1801E90C4.c)
 */

__int64 __fastcall sub_1801FD58C(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v5[8]; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  if ( (int)sub_1801E90C4(*(_QWORD *)(a1 + 728), &v3) >= 0 )
  {
    v1 = sub_18002E848(v3);
    if ( !v1 && SHGetKnownFolderItem_0(&stru_1805FEB88, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &ppv) >= 0 )
    {
      LOBYTE(v1) = (*(unsigned int (__fastcall **)(__int64, void *, _QWORD, _BYTE *))(*(_QWORD *)v3 + 56LL))(
                     v3,
                     ppv,
                     0LL,
                     v5) == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
