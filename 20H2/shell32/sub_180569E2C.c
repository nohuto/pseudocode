/*
 * XREFs of sub_180569E2C @ 0x180569E2C
 * Callers:
 *     sub_180569D90 @ 0x180569D90 (sub_180569D90.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180569E2C(const ITEMIDLIST *a1, const ITEMIDLIST *a2)
{
  bool v3; // bl
  void *ppv; // [rsp+30h] [rbp-18h] BYREF
  int v6; // [rsp+60h] [rbp+18h] BYREF
  void *v7; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( SHCreateItemFromIDList(a1, &stru_1805F46A0, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(a2, &stru_1805F46A0, &v7) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)ppv + 56LL))(ppv, v7, 805306368LL, &v6) >= 0 )
        v3 = v6 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v3;
}
