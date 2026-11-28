/*
 * XREFs of sub_1804C8324 @ 0x1804C8324
 * Callers:
 *     sub_1804C85E0 @ 0x1804C85E0 (sub_1804C85E0.c)
 * Callees:
 *     sub_18001DB0C @ 0x18001DB0C (sub_18001DB0C.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18021B660 @ 0x18021B660 (sub_18021B660.c)
 *     sub_18021BBEC @ 0x18021BBEC (sub_18021BBEC.c)
 *     StgMakeUniqueName @ 0x1802CA4A0 (StgMakeUniqueName.c)
 *     sub_1804C8CC0 @ 0x1804C8CC0 (sub_1804C8CC0.c)
 *     sub_1804C99D4 @ 0x1804C99D4 (sub_1804C99D4.c)
 *     sub_1804CABA8 @ 0x1804CABA8 (sub_1804CABA8.c)
 *     sub_1804CADD8 @ 0x1804CADD8 (sub_1804CADD8.c)
 */

__int64 __fastcall sub_1804C8324(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  int UniqueName; // ebx
  __int64 v11; // r8
  ITEMIDLIST *v12; // rdi
  __int64 v13; // rbx
  LPVOID pv; // [rsp+40h] [rbp-61h] BYREF
  IStorage *pstgParent; // [rsp+48h] [rbp-59h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+50h] [rbp-51h] BYREF
  LPVOID v18[10]; // [rsp+60h] [rbp-41h] BYREF

  pstgParent = 0LL;
  UniqueName = sub_18001DB0C(*(ITEMIDLIST **)(a1 + 72), &pv, 0);
  if ( UniqueName >= 0 )
  {
    UniqueName = sub_18021B660((LPCITEMIDLIST)pv, v9, v11, (void **)&pstgParent);
    CoTaskMemFree(pv);
  }
  if ( UniqueName >= 0 )
  {
    pv = 0LL;
    UniqueName = StgMakeUniqueName(pstgParent, a3, 2u, &stru_1805F6110, &pv);
    if ( UniqueName < 0 )
    {
LABEL_25:
      ((void (__fastcall *)(IStorage *))pstgParent->lpVtbl->Release)(pstgParent);
      return (unsigned int)UniqueName;
    }
    memset(v18, 0, sizeof(v18));
    UniqueName = (*(__int64 (__fastcall **)(LPVOID, LPVOID *, _QWORD))(*(_QWORD *)pv + 96LL))(pv, v18, 0LL);
    if ( UniqueName < 0 )
    {
LABEL_24:
      sub_1800444F8((__int64 *)&pv);
      goto LABEL_25;
    }
    UniqueName = sub_1804C8CC0(a1, v18[0], pidl);
    if ( UniqueName < 0 )
      goto LABEL_22;
    v12 = (ITEMIDLIST *)pidl[0];
    if ( *(_DWORD *)a4 == 4 )
    {
      sub_1800444F8((__int64 *)&pv);
      UniqueName = ((__int64 (__fastcall *)(IStorage *, LPVOID))pstgParent->lpVtbl->DestroyElement)(pstgParent, v18[0]);
      if ( UniqueName < 0 )
        goto LABEL_21;
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    }
    UniqueName = sub_1804CADD8(a1, a2, a4, pv);
    if ( UniqueName >= 0 )
    {
      if ( pv )
        UniqueName = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 64LL))(pv, 0LL);
      sub_1800444F8((__int64 *)&pv);
      if ( UniqueName >= 0 && (unsigned int)(*(_DWORD *)a4 - 3) > 1 )
      {
        v13 = sub_1804C99D4(a1, v12);
        if ( v13 )
        {
          if ( SHCreateItemFromIDList(v12, &stru_1805F46A0, (void **)pidl) >= 0 )
          {
            sub_18021BBEC(6u, (__int64)pidl[0], v13, 0LL, 0x414u, a2, 0LL);
            (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)pidl[0] + 16LL))(pidl[0]);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        UniqueName = sub_1804CABA8(a1, a2, v12, (*(_DWORD *)(a5 + 16) & 8) == 0, *(_QWORD *)(a4 + 56));
      }
    }
    ((void (__fastcall *)(IStorage *, _QWORD))pstgParent->lpVtbl->Commit)(pstgParent, 0LL);
LABEL_21:
    CoTaskMemFree(v12);
    if ( UniqueName >= 0 )
    {
LABEL_23:
      CoTaskMemFree(v18[0]);
      goto LABEL_24;
    }
LABEL_22:
    sub_1800444F8((__int64 *)&pv);
    ((void (__fastcall *)(IStorage *, LPVOID))pstgParent->lpVtbl->DestroyElement)(pstgParent, v18[0]);
    goto LABEL_23;
  }
  return (unsigned int)UniqueName;
}
