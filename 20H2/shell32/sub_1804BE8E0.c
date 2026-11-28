/*
 * XREFs of sub_1804BE8E0 @ 0x1804BE8E0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804BE8E0(HWND hWnd, int a2, const ITEMIDLIST *a3, __int64 a4)
{
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v11; // r8
  _BOOL8 v13; // r14
  int v14; // r8d
  __int64 v15; // rdx
  LPARAM v16; // r9
  UINT v17; // edx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Buffer[104]; // [rsp+50h] [rbp-B0h] BYREF

  v7 = a2 - 1;
  if ( !v7 )
  {
    if ( LoadStringW(hInstance, (*(_DWORD *)(a4 + 8) != 0) + 30379, Buffer, 100) )
      SetWindowTextW(hWnd, Buffer);
    SendMessageW(hWnd, 0x469u, 0LL, (*(_DWORD *)(a4 + 8) != 0) + 30381LL);
    ppidl = 0LL;
    if ( SHGetSpecialFolderLocation_0(0LL, 17, &ppidl) >= 0 )
    {
      SendMessageW(hWnd, 0x46Au, 0LL, (LPARAM)ppidl);
      CoTaskMemFree(ppidl);
    }
    v17 = 1127;
    v16 = **(_QWORD **)a4;
    goto LABEL_28;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1
          && a3
          && (**(int (__fastcall ***)(const ITEMIDLIST *, void *, LPITEMIDLIST *))&a3->mkid.cb)(
               a3,
               &unk_1805FABC0,
               &ppidl) >= 0 )
        {
          (*(void (__fastcall **)(LPITEMIDLIST, __int64))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
            ppidl,
            (*(_QWORD *)(a4 + 24) + 32LL) & -(__int64)(*(_QWORD *)(a4 + 24) != 0LL));
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        return 0LL;
      }
      v11 = 8463LL;
    }
    else
    {
      v11 = 8450LL;
    }
    ShellMessageBoxWrapW(hInstance, hWnd, v11, 30327LL, 16);
    return 1LL;
  }
  if ( a3 && a4 )
  {
    if ( !*(_DWORD *)(a4 + 8) || (v13 = 0LL, !ILIsEqual(**(LPCITEMIDLIST **)(a4 + 32), a3)) )
    {
      v13 = 0LL;
      if ( SHBindToObject(0LL, a3, 0LL, &stru_1805F47A8, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, HWND, const IID *, LPITEMIDLIST *))(*(_QWORD *)ppv + 64LL))(
               ppv,
               hWnd,
               &stru_1805F6698,
               &ppidl) >= 0 )
        {
          v14 = *(_DWORD *)(a4 + 8);
          v15 = *(_QWORD *)(a4 + 16);
          v20 = (v14 != 0) + 1;
          if ( (*(int (__fastcall **)(LPITEMIDLIST, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
                 ppidl,
                 v15,
                 v14 != 0 ? 5 : 9,
                 0LL,
                 &v20) >= 0 )
          {
            v13 = v20 != 0;
            (*(void (**)(void))(*(_QWORD *)&ppidl->mkid.cb + 40LL))();
          }
          (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    v16 = v13;
    v17 = 1125;
LABEL_28:
    SendMessageW(hWnd, v17, 0LL, v16);
  }
  return 0LL;
}
