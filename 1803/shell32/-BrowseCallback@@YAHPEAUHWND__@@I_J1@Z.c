/*
 * XREFs of ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x1804249E0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BrowseCallback(HWND hWnd, int a2, const ITEMIDLIST *a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v8; // ecx
  unsigned __int16 v9; // ax
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v15; // r8d
  __int64 v16; // rdx
  LPARAM v17; // r9
  UINT v18; // edx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = a2 - 1;
  if ( !v10 )
  {
    if ( LoadStringW(g_hinst, (*(_DWORD *)(a4 + 8) != 0) + 30379, Buffer, 100) )
      SetWindowTextW(hWnd, Buffer);
    SendMessageW(hWnd, 0x469u, 0LL, (*(_DWORD *)(a4 + 8) != 0) + 30381LL);
    ppidl = 0LL;
    if ( SHGetSpecialFolderLocation(0LL, 17, &ppidl) >= 0 )
    {
      SendMessageW(hWnd, 0x46Au, 0LL, (LPARAM)ppidl);
      CoTaskMemFree(ppidl);
    }
    v18 = 1127;
    v17 = **(_QWORD **)a4;
    goto LABEL_31;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( !a3 || !a4 )
      return 0LL;
    if ( (!*(_DWORD *)(a4 + 8) || !ILIsEqual(**(LPCITEMIDLIST **)(a4 + 32), a3))
      && SHBindToObject(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, HWND, GUID *, LPITEMIDLIST *))(*(_QWORD *)ppv + 64LL))(
             ppv,
             hWnd,
             &GUID_00000122_0000_0000_c000_000000000046,
             &ppidl) >= 0 )
      {
        v15 = *(_DWORD *)(a4 + 8);
        v16 = *(_QWORD *)(a4 + 16);
        v21 = (v15 != 0) + 1;
        if ( (*(int (__fastcall **)(LPITEMIDLIST, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
               ppidl,
               v16,
               v15 != 0 ? 5 : 9,
               0LL,
               &v21) >= 0 )
        {
          if ( v21 )
            v4 = 1;
          (*(void (**)(void))(*(_QWORD *)&ppidl->mkid.cb + 40LL))();
        }
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v17 = v4;
    v18 = 1125;
LABEL_31:
    SendMessageW(hWnd, v18, 0LL, v17);
    return 0LL;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 == 1
        && a3
        && (**(int (__fastcall ***)(const ITEMIDLIST *, GUID *, LPITEMIDLIST *))&a3->mkid.cb)(
             a3,
             &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6,
             &ppidl) >= 0 )
      {
        (*(void (__fastcall **)(LPITEMIDLIST, __int64))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
          ppidl,
          (*(_QWORD *)(a4 + 24) + 32LL) & -(__int64)(*(_QWORD *)(a4 + 24) != 0LL));
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
      }
      return 0LL;
    }
    v8 = 8463;
    v9 = 8463;
  }
  if ( !v8 )
    v9 = 8450;
  ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)v9, (LPCWSTR)0x7677, 0x10u, a3);
  return 1LL;
}
