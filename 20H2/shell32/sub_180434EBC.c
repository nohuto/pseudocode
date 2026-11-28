/*
 * XREFs of sub_180434EBC @ 0x180434EBC
 * Callers:
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180434C78 @ 0x180434C78 (sub_180434C78.c)
 */

void __fastcall sub_180434EBC(__int64 a1, LPCITEMIDLIST *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // r14
  _QWORD *v10; // rbx
  signed __int64 v11; // rsi
  HLOCAL hMem; // [rsp+40h] [rbp-58h] BYREF
  void *ppv; // [rsp+48h] [rbp-50h] BYREF

  if ( a3 )
  {
    hMem = 0LL;
    v9 = a3;
    if ( is_mul_ok(a3, 8uLL) && (int)sub_1800A6D5C(a1, 64, 8LL * a3, &hMem) >= 0 )
    {
      if ( SHBindToFolderIDListParentEx(0LL, *a2, 0LL, &stru_1805F47A8, &ppv, 0LL) >= 0 )
      {
        v10 = hMem;
        v11 = (char *)a2 - (_BYTE *)hMem;
        do
        {
          *v10 = ILFindLastID(*(LPCITEMIDLIST *)((char *)v10 + v11));
          ++v10;
          --v9;
        }
        while ( v9 );
        sub_180434C78(a1, (int)ppv, (int)hMem, a3, a4, a5, -1);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      LocalFree(hMem);
    }
  }
}
