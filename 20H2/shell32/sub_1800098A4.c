/*
 * XREFs of sub_1800098A4 @ 0x1800098A4
 * Callers:
 *     sub_1800096E0 @ 0x1800096E0 (sub_1800096E0.c)
 *     sub_180009770 @ 0x180009770 (sub_180009770.c)
 * Callees:
 *     sub_180009AE4 @ 0x180009AE4 (sub_180009AE4.c)
 *     sub_18000A810 @ 0x18000A810 (sub_18000A810.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800098A4(__int64 a1, IUnknown *a2)
{
  __int64 result; // rax
  ULONG_PTR v5; // rbx
  __int64 v6; // rcx
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  UINT v9; // edx
  UINT v10; // ecx
  HMENU v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-49h]
  LPITEMIDLIST *v14; // [rsp+38h] [rbp-41h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-39h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-29h] BYREF

  if ( *(_BYTE *)(a1 + 480) || (result = sub_180009AE4(), (_DWORD)result) )
  {
    result = sub_1800A6D5C(a1, 64LL, 296LL, &v14);
    if ( (int)result >= 0 )
    {
      v5 = (ULONG_PTR)v14;
      if ( SHGetIDListFromObject(a2, v14 + 2) < 0 )
        return sub_18000A810(v6, v5);
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, LPVOID *))a2->lpVtbl[1].Release)(a2, 0LL, pv) >= 0 )
      {
        sub_180055790(v5 + 34, 128LL, pv[0]);
        CoTaskMemFree(pv[0]);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, LPITEMIDLIST **))a2->lpVtbl->QueryInterface)(
             a2,
             &stru_1805F66A8,
             &v14) >= 0 )
      {
        v13 = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
        (*(void (__fastcall **)(LPITEMIDLIST *, __int64, __int64, ULONG_PTR))&(*v14)[8].mkid.cb)(
          v14,
          v13,
          536870916LL,
          v5 + 24);
        (*(void (__fastcall **)(LPITEMIDLIST *))((char *)&(*v14)[5].mkid.cb + 1))(v14);
      }
      *(_DWORD *)v5 = -1441927155;
      if ( StrChrW_0((PCWSTR)(v5 + 34), 0x26u) )
      {
        *(_QWORD *)(v5 + 8) = v5 + 34;
        v7 = v5 + 34;
      }
      else
      {
        v7 = v5 + 32;
        *(_WORD *)(v5 + 32) = 38;
        *(_QWORD *)(v5 + 8) = v5 + 32;
      }
      v8 = -1LL;
      do
        ++v8;
      while ( *(_WORD *)(v7 + 2 * v8) );
      *(_DWORD *)(v5 + 4) = v8;
      mi.cbSize = 80;
      memset(&mi.fMask, 0, 0x4CuLL);
      v9 = *(_DWORD *)(a1 + 64);
      v10 = v9 + *(_DWORD *)(a1 + 92);
      mi.dwTypeData = (LPWSTR)(v5 + 34);
      mi.wID = v10;
      v11 = *(HMENU *)(a1 + 80);
      *(_QWORD *)&mi.fMask = 483LL;
      mi.fState = 0;
      mi.dwItemData = v5;
      mi.hbmpItem = *(HBITMAP *)(v5 + 24);
      if ( *(_DWORD *)(a1 + 68) == 1 )
      {
        if ( SetMenuItemInfoW(v11, 0, 1, &mi) )
          v12 = 0;
        else
          v12 = sub_180036360();
        *(_DWORD *)(a1 + 68) = 2;
      }
      else
      {
        if ( InsertMenuItemW(v11, v9, 1, &mi) )
        {
LABEL_16:
          *(_QWORD *)(a1 + 8LL * *(int *)(a1 + 64) + 112) = v5;
          v5 = 0LL;
          ++*(_DWORD *)(a1 + 64);
          return sub_18000A810(v6, v5);
        }
        v12 = sub_180036360();
      }
      if ( v12 < 0 )
        return sub_18000A810(v6, v5);
      goto LABEL_16;
    }
  }
  return result;
}
