/*
 * XREFs of sub_1800D077C @ 0x1800D077C
 * Callers:
 *     sub_1800D0310 @ 0x1800D0310 (sub_1800D0310.c)
 *     sub_1800F60E8 @ 0x1800F60E8 (sub_1800F60E8.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1800D077C(unsigned __int16 *a1)
{
  char v1; // bl
  __int64 v2; // rax
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( (int)sub_1800A91C4(a1, (__int64 *)&pidl) >= 0 )
  {
    if ( SHCreateItemFromIDList(pidl, &stru_1805F4700, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64 *, _QWORD *))(*(_QWORD *)ppv + 112LL))(ppv, &qword_1805F73C0, v6) >= 0 )
      {
        v2 = 0x428DC1EAB4FB3F98LL - v6[0];
        if ( v6[0] == 0x428DC1EAB4FB3F98LL )
          v2 = 0x93BA9C65F5D18AA7uLL - v6[1];
        if ( !v2 )
          v1 = 1;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return v1;
}
