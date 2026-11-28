/*
 * XREFs of sub_180030EB0 @ 0x180030EB0
 * Callers:
 *     sub_180037600 @ 0x180037600 (sub_180037600.c)
 * Callees:
 *     sub_1800315A4 @ 0x1800315A4 (sub_1800315A4.c)
 *     sub_180033AE0 @ 0x180033AE0 (sub_180033AE0.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180030EB0(LPCITEMIDLIST pidl, unsigned int a2, HANDLE *a3, int a4, int a5)
{
  int v9; // r13d
  int v10; // edi
  __int64 v11; // rsi
  int v13; // eax
  HANDLE v14; // rbx
  LPCITEMIDLIST pidla; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *psfParent; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v19[528]; // [rsp+60h] [rbp-A0h] BYREF

  v9 = sub_18004C280();
  v10 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F47A8, (void **)&psfParent, &pidla);
  if ( v10 >= 0 )
  {
    v10 = sub_180033AE0(psfParent, pidla);
    if ( v10 >= 0 )
    {
      v11 = v18;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64, int *, __int64 *))(*(_QWORD *)v18 + 24LL))(
              v18,
              a2,
              v19,
              260LL,
              &v17,
              &v18);
      if ( v10 >= 0 )
      {
        v10 = sub_1800315A4(v11, (unsigned int)v19, v17, (_DWORD)a3, 0LL, a4);
        if ( v10 == 1 && !a5 )
        {
          pidla = 0LL;
          if ( a4 <= 32 || (v13 = sub_1800315A4(v11, (unsigned int)v19, v17, (unsigned int)&pidla, 0LL, 48), v13 == 1) )
            v13 = sub_1800315A4(v11, (unsigned int)v19, v17, (unsigned int)&pidla, 0LL, 32);
          if ( !v13 )
            *a3 = CopyImage((HANDLE)pidla, 1u, a4, a4, 0);
          v14 = *a3;
          DestroyIcon((HICON)pidla);
          v10 = v14 == 0LL;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  }
  if ( !v9 )
    CoUninitialize();
  return (unsigned int)v10;
}
