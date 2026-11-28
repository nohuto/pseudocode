/*
 * XREFs of sub_1804F68E0 @ 0x1804F68E0
 * Callers:
 *     sub_1804F69F0 @ 0x1804F69F0 (sub_1804F69F0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F6A00 @ 0x1804F6A00 (sub_1804F6A00.c)
 */

__int64 __fastcall sub_1804F68E0(__int64 a1, char *a2)
{
  int v4; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  int v8; // [rsp+40h] [rbp-18h] BYREF

  v4 = sub_1800D0680(a2, (_QWORD *)(a1 + 24));
  if ( v4 >= 0 )
  {
    v4 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &stru_1805F46A0, &ppv);
    if ( v4 >= 0 )
    {
      v8 = 0x400000;
      if ( (*(unsigned int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x400000LL, &v8) )
      {
        v4 = -2147467259;
      }
      else
      {
        v4 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &unk_1805F4668,
               &stru_1806077B8,
               &v7);
        if ( v4 >= 0 )
        {
          v4 = sub_1804F6A00(a1 - 32, v7);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v4;
}
