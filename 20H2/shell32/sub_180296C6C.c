/*
 * XREFs of sub_180296C6C @ 0x180296C6C
 * Callers:
 *     sub_1802979D8 @ 0x1802979D8 (sub_1802979D8.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DC4 @ 0x180005DC4 (sub_180005DC4.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18020F1A4 @ 0x18020F1A4 (sub_18020F1A4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180296C6C(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  int v5; // ebx
  unsigned int *v6; // r14
  __int64 v7; // rcx
  SIZE_T v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int128 v10; // rax
  SIZE_T v11; // rax
  IShellFolder *v12; // r15
  _WORD *v13; // r9
  unsigned int v14; // edx
  _WORD *v15; // rcx
  _WORD *v16; // rax
  char *v17; // rax
  void *v18; // rbx
  int (__fastcall *v19)(void *, __int64, __int64 *); // rdi
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // r12
  HGLOBAL v23; // rax
  unsigned int v25; // [rsp+30h] [rbp-D0h]
  _WORD *v26; // [rsp+38h] [rbp-C8h]
  unsigned int v28; // [rsp+44h] [rbp-BCh]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  __int64 v30; // [rsp+50h] [rbp-B0h]
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v33; // [rsp+68h] [rbp-98h]
  IShellFolder *psfParent; // [rsp+70h] [rbp-90h] BYREF
  IShellFolder *psfRoot; // [rsp+78h] [rbp-88h] BYREF
  void *ppvItem; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+88h] [rbp-78h] BYREF
  __int64 v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  STGMEDIUM v40; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szLongPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR pszPath[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v4 = a1;
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v5 = sub_180005DE8(a1, (__int64)&v40, (__int64)&psfRoot);
  if ( v5 >= 0 )
  {
    v6 = (unsigned int *)psfRoot;
    v5 = SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)psfRoot + HIDWORD(psfRoot->lpVtbl)),
           0LL,
           &stru_1805F47A8,
           (void **)&psfRoot);
    if ( v5 >= 0 )
    {
      v8 = 22LL;
      v30 = 22LL;
      v9 = *v6;
      v10 = *v6 * (unsigned __int128)0x104uLL;
      v29 = 260 * v9;
      if ( is_mul_ok(v9, 0x104uLL)
        && is_mul_ok(260LL * *v6, (unsigned int)(DWORD2(v10) + 2))
        && (v11 = 260LL * *v6 * (unsigned int)(DWORD2(v10) + 2) + 22, v33 = v11, v11 >= 0x16) )
      {
        v5 = sub_18020F1A4(v9, 64, v11, &psfParent);
        if ( v5 >= 0 )
        {
          v12 = psfParent;
          *(_QWORD *)(a2 + 8) = psfParent;
          v13 = (_WORD *)&v12[2].lpVtbl + 2;
          v26 = (_WORD *)&v12[2].lpVtbl + 2;
          LODWORD(v12->lpVtbl) = 20;
          LODWORD(v12[2].lpVtbl) = 1;
          v14 = 0;
          v25 = 0;
          if ( *v6 )
          {
            while ( 1 )
            {
              v28 = v14 + 1;
              v15 = (_WORD *)((char *)v6 + v6[v14 + 2]);
              if ( !v15 || !*v15 )
              {
                v16 = (_WORD *)((char *)v6 + v6[1]);
                if ( !v16 || !*v16 )
                {
                  v5 = -2147221398;
                  goto LABEL_31;
                }
              }
              v17 = sub_180005DC4(v6, v14);
              v5 = SHBindToFolderIDListParentEx(
                     psfRoot,
                     (LPCITEMIDLIST)v17,
                     0LL,
                     &stru_1805F47A8,
                     (void **)&psfParent,
                     &pidl);
              if ( v5 < 0 )
                goto LABEL_36;
              ppvItem = 0LL;
              sub_18001DEC0((__int64 *)&ppvItem);
              v5 = SHCreateItemWithParent(0LL, psfParent, pidl, &stru_1805F46A0, &ppvItem);
              if ( v5 >= 0 )
              {
                v37 = 0LL;
                v38 = 0LL;
                v39 = 0LL;
                v18 = ppvItem;
                v19 = *(int (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppvItem + 40LL);
                sub_1800B14A0((__int64)&v37);
                v38 = -1LL;
                v39 = -1LL;
                if ( v19(v18, 2147844096LL, &v37) < 0 )
                  v5 = -2147467259;
                else
                  v5 = sub_180055790(szLongPath, 260LL, v37);
                sub_1800B14A0((__int64)&v37);
                v4 = a1;
              }
              ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
              sub_18001DEC0((__int64 *)&ppvItem);
              if ( v5 < 0 )
              {
LABEL_36:
                v13 = v26;
                goto LABEL_37;
              }
              if ( a3 )
              {
                if ( *(_BYTE *)(v4 + 32)
                  && ((int)sub_180055790(pszPath, 260LL, (__int64)szLongPath) < 0
                   || PathCchStripToRoot(pszPath, 0x104uLL) < 0
                   || GetDriveTypeW(pszPath) != 3) )
                {
                  v5 = -2147221404;
                  goto LABEL_31;
                }
                GetShortPathNameW(szLongPath, szLongPath, 0x104u);
              }
              v20 = -1LL;
              do
                ++v20;
              while ( szLongPath[v20] );
              v21 = v20 + 1;
              v22 = 2 * v21;
              v13 = v26;
              if ( (unsigned __int64)&v26[v21] > *(_QWORD *)(a2 + 8) + v33 )
                break;
              sub_180055790(v26, v29, (__int64)szLongPath);
              v13 = &v26[v21];
              v26 = v13;
              v8 = v22 + v30;
              v30 += v22;
              v29 -= v21;
              v14 = v28;
              v25 = v28;
              if ( v28 >= *v6 )
                goto LABEL_37;
              v4 = a1;
            }
            if ( !v25 )
              v5 = -2147024785;
            v8 = v30;
          }
LABEL_37:
          if ( v5 < 0 )
          {
LABEL_31:
            GlobalFree(*(HGLOBAL *)(a2 + 8));
            *(_QWORD *)(a2 + 8) = 0LL;
          }
          else
          {
            *v13 = 0;
            v23 = GlobalReAlloc(v12, v8, 2u);
            *(_QWORD *)(a2 + 8) = v23;
            if ( !v23 )
              *(_QWORD *)(a2 + 8) = v12;
            *(_DWORD *)a2 = 1;
          }
        }
      }
      else
      {
        v5 = -2147024362;
      }
      ((void (__fastcall *)(IShellFolder *))psfRoot->lpVtbl->Release)(psfRoot);
    }
    sub_180005D84(v7, &v40);
  }
  return (unsigned int)v5;
}
