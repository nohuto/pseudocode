/*
 * XREFs of sub_18051AA0C @ 0x18051AA0C
 * Callers:
 *     sub_18051AC80 @ 0x18051AC80 (sub_18051AC80.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     sub_18004D9D8 @ 0x18004D9D8 (sub_18004D9D8.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_1801E35A0 @ 0x1801E35A0 (sub_1801E35A0.c)
 *     sub_180519FC8 @ 0x180519FC8 (sub_180519FC8.c)
 *     sub_18051A29C @ 0x18051A29C (sub_18051A29C.c)
 *     sub_18051A624 @ 0x18051A624 (sub_18051A624.c)
 *     sub_18051A848 @ 0x18051A848 (sub_18051A848.c)
 */

void __fastcall sub_18051AA0C(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rcx
  int v4; // ebx
  void *v5; // rcx
  IUnknown *v6; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  void *v9; // [rsp+38h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v11[40]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0LL;
  v2 = (__int64 *)(a1 + 24);
  if ( *v2 )
  {
    sub_1800D5178(v2, &iid, (LPVOID *)&v6, 1);
    if ( v6 )
    {
      if ( (int)sub_18051A624(a1, v6, (__int64 *)pidl) >= 0 )
      {
        if ( SHCreateItemFromIDList(pidl[0], &stru_1805F46A0, &ppv) >= 0 )
        {
          if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 8), &stru_1805F46A0, &v9) >= 0 )
          {
            if ( (int)sub_18004D9D8((__int64)ppv, (__int64)v9, &v8) >= 0 )
            {
              v4 = v8;
              if ( (v8 & 8) != 0 || (v8 & 2) != 0 && !sub_18051A848(v3, v6, (IUnknown *)ppv) )
              {
                sub_1801E31A8((__int64)v11, (__int64)"RenavigateTask");
                v11[0] = off_1805CF590;
                sub_180519FC8((__int64)v11, v4);
                sub_18051A29C(v5, v6, (IUnknown *)ppv);
                v11[0] = off_1805CF590;
                sub_180048440(v11);
                sub_1801E35A0((__int64)v11);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CoTaskMemFree((LPVOID)pidl[0]);
      }
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
}
