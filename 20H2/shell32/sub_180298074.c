/*
 * XREFs of sub_180298074 @ 0x180298074
 * Callers:
 *     sub_180297638 @ 0x180297638 (sub_180297638.c)
 *     sub_180297B80 @ 0x180297B80 (sub_180297B80.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DC4 @ 0x180005DC4 (sub_180005DC4.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029709C @ 0x18029709C (sub_18029709C.c)
 */

__int64 __fastcall sub_180298074(__int64 a1, __int64 a2, void **a3, unsigned int *a4)
{
  unsigned __int64 lpVtbl_low; // rcx
  int v8; // ebx
  unsigned int *v9; // rdi
  __int64 v10; // rsi
  char *v11; // rax
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-40h] BYREF
  IShellFolder *psfRoot; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  STGMEDIUM v16; // [rsp+48h] [rbp-28h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v8 = sub_180005DE8(a1, (__int64)&v16, (__int64)&psfRoot);
  if ( v8 >= 0 )
  {
    v9 = (unsigned int *)psfRoot;
    if ( LODWORD(psfRoot->lpVtbl) )
    {
      lpVtbl_low = LODWORD(psfRoot->lpVtbl);
      *a3 = 0LL;
      if ( is_mul_ok(lpVtbl_low, 0x18uLL) )
      {
        v8 = sub_1800A6D5C(lpVtbl_low, 64, 24 * lpVtbl_low, a3);
        if ( v8 >= 0 )
        {
          v8 = SHBindToObject(0LL, (LPCITEMIDLIST)((char *)v9 + v9[1]), 0LL, &stru_1805F47A8, (void **)&psfRoot);
          if ( v8 < 0 )
            goto LABEL_15;
          v10 = 0LL;
          do
          {
            if ( (unsigned int)v10 >= *v9 )
              break;
            v11 = sub_180005DC4(v9, v10);
            v8 = SHBindToFolderIDListParentEx(psfRoot, (LPCITEMIDLIST)v11, 0LL, &stru_1805F4748, &ppv, &ppidlLast);
            if ( v8 >= 0 )
            {
              v8 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, __int64, __int64))(*(_QWORD *)ppv + 136LL))(
                     ppv,
                     ppidlLast,
                     a2,
                     (__int64)*a3 + 24 * v10);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v8 >= 0 );
          ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
          if ( v8 < 0 )
          {
LABEL_15:
            sub_18029709C(a3, *v9);
            *a3 = 0LL;
          }
          else
          {
            *a4 = *v9;
          }
        }
      }
      else
      {
        v8 = -2147024362;
      }
    }
    else
    {
      v8 = -2147467259;
    }
    sub_180005D84(lpVtbl_low, &v16);
  }
  return (unsigned int)v8;
}
