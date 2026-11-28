/*
 * XREFs of sub_1802EC1CC @ 0x1802EC1CC
 * Callers:
 *     sub_1802EBF70 @ 0x1802EBF70 (sub_1802EBF70.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021ACB0 @ 0x18021ACB0 (sub_18021ACB0.c)
 *     sub_1802999C8 @ 0x1802999C8 (sub_1802999C8.c)
 *     sub_18029A91C @ 0x18029A91C (sub_18029A91C.c)
 *     sub_18029AA48 @ 0x18029AA48 (sub_18029AA48.c)
 *     sub_18029B424 @ 0x18029B424 (sub_18029B424.c)
 *     sub_180461FD0 @ 0x180461FD0 (sub_180461FD0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802EC1CC(__int64 a1, IShellFolder *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rdi
  unsigned int v8; // r15d
  _DWORD *v9; // rcx
  const ITEMIDLIST *v10; // r12
  unsigned int v11; // edi
  int v12; // edi
  void *v13; // rcx
  __int64 v14; // rcx
  LPVOID pv; // [rsp+30h] [rbp-40h] BYREF
  void *ppvItem; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h]
  int v21; // [rsp+58h] [rbp-18h]

  v6 = -2147024882;
  v7 = *(_QWORD *)(a1 + 16);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 72) + 24LL))(*(_QWORD *)(v7 + 72));
  v8 = sub_18029B424(v7, (__int64 *)&ppvItem);
  if ( v8 != -1 )
  {
    v9 = ppvItem;
    ++*(_DWORD *)ppvItem;
    v9[1] = 1;
    v9[2] = -1;
    v9[29] = -1;
    v9[28] = -1;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 72) + 32LL))(*(_QWORD *)(v7 + 72));
  if ( v8 != -1 )
  {
    v10 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 24LL))(*a3);
    v6 = sub_18021ACB0(a2, v10, 0x220u, &pv);
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147483638 )
    {
      v6 = sub_18029AA48(*(_QWORD *)(a1 + 16), v8, v6 == -2147483638, (unsigned int)pv);
      if ( v6 >= 0 )
      {
        v6 = sub_1802999C8(*(_QWORD *)(a1 + 16), &pv);
        v11 = 0;
        if ( v6 >= 0 )
        {
          do
          {
            if ( v11 >= (unsigned int)pv )
              break;
            v6 = sub_18029A91C(*(_QWORD *)(a1 + 16), v8, v11++, 0, 1, 0LL);
          }
          while ( v6 >= 0 );
          if ( v6 >= 0 )
          {
            v12 = 20;
            if ( (*(_BYTE *)(a1 + 56) & 1) == 0 )
            {
              ppvItem = 0LL;
              v6 = SHCreateItemWithParent(0LL, a2, v10, &stru_1805F4700, &ppvItem);
              if ( v6 >= 0 )
              {
                pv = 0LL;
                if ( (*(int (__fastcall **)(void *, __int128 *, LPVOID *))(*(_QWORD *)ppvItem + 136LL))(
                       ppvItem,
                       &xmmword_1805F3A90,
                       &pv) >= 0 )
                  v12 = sub_180461FD0((LPCWSTR)pv);
                v13 = pv;
                pv = 0LL;
                CoTaskMemFree(v13);
              }
              sub_1800E2310((__int64 *)&ppvItem);
            }
            if ( v6 >= 0 )
            {
              v18 = v8;
              v19 = *a3;
              v20 = a3[1];
              v21 = v12;
              if ( (unsigned int)sub_1800A25B0(*(_QWORD *)(a1 + 80), 0x7FFFFFFF, &v18) == -1 )
              {
                return (unsigned int)-2147024882;
              }
              else
              {
                v6 = 0;
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
                v14 = a3[1];
                if ( v14 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
