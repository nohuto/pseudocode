/*
 * XREFs of sub_18027C7C4 @ 0x18027C7C4
 * Callers:
 *     sub_1800F797C @ 0x1800F797C (sub_1800F797C.c)
 *     sub_180279470 @ 0x180279470 (sub_180279470.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     sub_18001B7D8 @ 0x18001B7D8 (sub_18001B7D8.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800BD128 @ 0x1800BD128 (sub_1800BD128.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180230600 @ 0x180230600 (sub_180230600.c)
 *     sub_18027BB20 @ 0x18027BB20 (sub_18027BB20.c)
 */

__int64 __fastcall sub_18027C7C4(__int64 a1, __int16 a2, __int64 (__fastcall ***a3)(_QWORD, const IID *, void **))
{
  int v5; // edi
  _DWORD *v6; // rsi
  int v7; // r12d
  const ITEMIDLIST *v8; // r15
  _WORD *v9; // rcx
  __int64 v10; // rcx
  IShellFolder *v11; // r10
  __int64 v12; // r8
  unsigned __int16 *v13; // rdx
  const ITEMIDLIST *v14; // rax
  HRESULT v15; // eax
  void (*Release)(void); // rax
  _QWORD *v17; // rsi
  __int64 v18; // rax
  LPVOID v19; // rcx
  int v20; // eax
  IShellFolder *psf; // [rsp+48h] [rbp-11h] BYREF
  LPVOID v23; // [rsp+50h] [rbp-9h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+58h] [rbp-1h] BYREF
  void *v25; // [rsp+60h] [rbp+7h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+Fh] BYREF
  STGMEDIUM v27; // [rsp+70h] [rbp+17h] BYREF

  if ( (a2 & 0x100) != 0 )
  {
    v5 = (**a3)(a3, &stru_1805F6608, &v25);
    if ( v5 >= 0 )
    {
      v5 = sub_180005DE8((__int64)v25, (__int64)&v27, (__int64)&v23);
      if ( v5 < 0 )
      {
        v5 = -2147467259;
        goto LABEL_42;
      }
      v6 = v23;
      v7 = 1;
      psf = 0LL;
      ppidlLast = 0LL;
      v8 = (const ITEMIDLIST *)((char *)v23 + *((unsigned int *)v23 + 1));
      if ( !v8 || !v8->mkid.cb )
      {
        v9 = 0LL;
        if ( *(_DWORD *)v23 )
          v9 = (char *)v23 + *((unsigned int *)v23 + 2);
        if ( !(unsigned int)sub_18001B7D8(v9) )
        {
LABEL_21:
          if ( v5 < 0 )
            goto LABEL_40;
          if ( v11 )
          {
            v5 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, const IID *, _QWORD, LPVOID *))v11->lpVtbl->GetUIObjectOf)(
                   v11,
                   0LL,
                   1LL,
                   &ppidlLast,
                   &stru_1805F6608,
                   0LL,
                   &v23);
            Release = (void (*)(void))psf->lpVtbl->Release;
          }
          else
          {
            v23 = v25;
            Release = *(void (**)(void))(*(_QWORD *)v25 + 8LL);
          }
          Release();
          if ( v5 < 0 )
            goto LABEL_40;
          v5 = CoCreateInstance(&stru_180601F90, 0LL, 1u, &stru_1805FD380, &ppv);
          if ( v5 < 0 )
            goto LABEL_39;
          if ( !v7 )
          {
            v5 = sub_1800BD128((__int64 *)(a1 + 624));
            if ( v5 < 0 )
            {
LABEL_37:
              sub_18027BB20(a1 + 224);
LABEL_38:
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_39:
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
              goto LABEL_40;
            }
            v17 = sub_180040F50(0x18uLL);
            if ( v17 )
            {
              v18 = *(_QWORD *)(a1 + 624);
              *v17 = &off_1805B5C80;
              v17[2] = v18;
              *((_DWORD *)v17 + 2) = 1;
            }
            else
            {
              v17 = 0LL;
            }
            if ( v17 )
            {
              v5 = (*(__int64 (__fastcall **)(LPVOID, void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v25, 12LL);
              sub_180230600((volatile signed __int32 *)v17);
            }
            else
            {
              v5 = -2147024882;
            }
          }
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(LPVOID, LPVOID, __int64, _QWORD, __int64))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   v23,
                   524LL,
                   0LL,
                   (a1 + 224) & -(__int64)(a1 != 0));
            if ( v5 >= 0 )
              goto LABEL_38;
          }
          goto LABEL_37;
        }
      }
      if ( *v6 == 1 )
      {
        v5 = SHBindToObject(0LL, v8, 0LL, &stru_1805F47A8, (void **)&psf);
        if ( v5 < 0 )
        {
LABEL_40:
          sub_180005D84(v10, &v27);
LABEL_42:
          v19 = v25;
LABEL_45:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
          return (unsigned int)v5;
        }
        v13 = 0LL;
        if ( *v6 )
          v13 = (unsigned __int16 *)((char *)v6 + (unsigned int)v6[2]);
        if ( (unsigned int)sub_1800A9940(psf, v13, v12, 0x20000000) )
        {
          v14 = 0LL;
          if ( *v6 )
            v14 = (const ITEMIDLIST *)((char *)v6 + (unsigned int)v6[2]);
          ppidlLast = v14;
          goto LABEL_20;
        }
        ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
        v15 = SHBindToFolderIDListParentEx(0LL, v8, 0LL, &stru_1805F47A8, (void **)&psf, &ppidlLast);
      }
      else
      {
        v15 = SHBindToFolderIDListParentEx(0LL, v8, 0LL, &stru_1805F47A8, (void **)&psf, &ppidlLast);
        v7 = 0;
      }
      v5 = v15;
LABEL_20:
      v11 = psf;
      goto LABEL_21;
    }
  }
  else
  {
    v5 = CoCreateInstance(&stru_180601F90, 0LL, 1u, &stru_1805FD380, &v23);
    if ( v5 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(LPVOID, __int64 (__fastcall ***)(_QWORD, const IID *, void **), __int64, _QWORD, __int64))(*(_QWORD *)v23 + 24LL))(
              v23,
              a3,
              524LL,
              0LL,
              (a1 + 224) & -(__int64)(a1 != 0));
      v19 = v23;
      v5 = v20;
      goto LABEL_45;
    }
  }
  return (unsigned int)v5;
}
