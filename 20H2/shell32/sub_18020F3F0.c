/*
 * XREFs of sub_18020F3F0 @ 0x18020F3F0
 * Callers:
 *     sub_18021B3D8 @ 0x18021B3D8 (sub_18021B3D8.c)
 *     sub_18024DF00 @ 0x18024DF00 (sub_18024DF00.c)
 *     sub_180516C68 @ 0x180516C68 (sub_180516C68.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180211F60 @ 0x180211F60 (sub_180211F60.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020F3F0(char *Src, char *a2, ITEMIDLIST **a3)
{
  int v6; // edi
  int *v7; // rbx
  ITEMIDLIST *v8; // r14
  LPITEMIDLIST ID; // rax
  HRESULT v10; // eax
  void *v11; // rsi
  __int64 v12; // rdx
  ITEMIDLIST *v13; // rsi
  int v14; // r15d
  int v15; // eax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rdi
  __int64 v17; // rax
  LPVOID lpMem; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  IShellFolder *psf; // [rsp+40h] [rbp-20h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+50h] [rbp-10h] BYREF

  lpMem = 0LL;
  if ( sub_1800E0648(&lpMem, 8) )
  {
    v6 = sub_1800D0680(Src, &pidl);
    v7 = (int *)lpMem;
    if ( v6 >= 0 )
    {
      v8 = (ITEMIDLIST *)pidl;
      do
      {
        if ( !v8 || !v8->mkid.cb )
          break;
        ID = ILFindLastID(v8);
        v6 = sub_1800A91C4(&ID->mkid.cb, (__int64 *)&pv);
        if ( v6 < 0 )
          goto LABEL_34;
        if ( ILRemoveLastID(v8) )
        {
          v6 = 0;
          v10 = SHBindToObject(0LL, v8, 0LL, &stru_1805FCBF8, &ppv);
          v11 = pv;
          if ( v10 >= 0 )
          {
            if ( (*(int (__fastcall **)(void *, LPVOID, IShellFolder **))(*(_QWORD *)ppv + 168LL))(ppv, pv, &psf) >= 0 )
            {
              v6 = sub_180211F60(&lpMem, v12, v11);
              if ( v6 >= 0 )
                v11 = 0LL;
              pv = v11;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          v6 = -2147467259;
          v11 = pv;
        }
        CoTaskMemFree(v11);
      }
      while ( v6 >= 0 );
      if ( v6 >= 0 )
      {
        v6 = sub_1800D0680(a2, &pidl);
        if ( v6 >= 0 )
        {
          v13 = (ITEMIDLIST *)pidl;
          v6 = SHBindToObject(0LL, pidl, 0LL, &stru_1805FCBF8, (void **)&psf);
          if ( v6 >= 0 )
          {
            v14 = 0;
            do
            {
              if ( v7 )
                v15 = *v7;
              else
                v15 = 0;
              if ( v14 >= v15 )
                break;
              GetUIObjectOf = psf->lpVtbl[1].GetUIObjectOf;
              v17 = sub_1800A7B40(v7, v14);
              v6 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPVOID *))GetUIObjectOf)(psf, v17, &pv);
              if ( v6 >= 0 )
              {
                v6 = sub_18008C0D4(v13, (const ITEMIDLIST *)pv, (LPITEMIDLIST *)&ppv);
                if ( v6 >= 0 )
                {
                  CoTaskMemFree(v13);
                  v13 = (ITEMIDLIST *)ppv;
                  ppv = 0LL;
                  v6 = SHBindToObject(psf, (LPCITEMIDLIST)pv, 0LL, &stru_1805FCBF8, (void **)&pidl);
                  if ( v6 >= 0 )
                  {
                    IUnknown_Set((IUnknown **)&psf, (IUnknown *)pidl);
                    (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
                  }
                }
                CoTaskMemFree(pv);
              }
              ++v14;
            }
            while ( v6 >= 0 );
            ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
            if ( v6 >= 0 )
            {
              *a3 = v13;
              v13 = 0LL;
            }
          }
          CoTaskMemFree(v13);
        }
      }
LABEL_34:
      CoTaskMemFree(v8);
    }
    if ( v7 )
    {
      sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
      v7 = 0LL;
    }
  }
  else
  {
    v6 = -2147024882;
    v7 = (int *)lpMem;
  }
  if ( v7 )
  {
    sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    sub_1800B0EB0(0LL);
  }
  return (unsigned int)v6;
}
