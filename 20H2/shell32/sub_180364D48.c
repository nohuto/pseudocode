/*
 * XREFs of sub_180364D48 @ 0x180364D48
 * Callers:
 *     sub_180361770 @ 0x180361770 (sub_180361770.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035FE24 @ 0x18035FE24 (sub_18035FE24.c)
 *     sub_180365684 @ 0x180365684 (sub_180365684.c)
 *     sub_180365BEC @ 0x180365BEC (sub_180365BEC.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

__int64 __fastcall sub_180364D48(__int64 a1, HWND a2, unsigned int a3, LPCITEMIDLIST *a4, IID *riid, void **ppv)
{
  LPCITEMIDLIST *v6; // r12
  unsigned __int64 v8; // r15
  unsigned int v10; // ebx
  unsigned __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  bool v16; // zf
  LPVOID *v17; // r15
  LPCITEMIDLIST *v18; // rbx
  __int64 v19; // rbx
  int v20; // eax
  _QWORD *v21; // rcx
  unsigned int v22; // eax
  __int64 (__fastcall **v23)(_QWORD *, const IID *, void **); // rax
  LPVOID *v24; // rdi
  LPVOID *v25; // rdi
  __int64 v26; // rsi
  void *v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  void **v31; // [rsp+58h] [rbp-A8h]
  const IID *v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h]
  HWND v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  LPCITEMIDLIST *v36; // [rsp+80h] [rbp-80h]
  DEFCONTEXTMENU pdcm; // [rsp+90h] [rbp-70h] BYREF
  LPVOID lpMem; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v39; // [rsp+E8h] [rbp-18h] BYREF

  v6 = a4;
  v36 = a4;
  v8 = a3;
  *ppv = 0LL;
  v34 = a2;
  v32 = riid;
  v31 = ppv;
  if ( a3 != 1 || !(unsigned int)sub_180365BEC(a1, *a4) || !*(_DWORD *)(a1 + 160) )
  {
    v10 = -2147024882;
    v11 = v8;
    v28 = sub_180040F50(saturated_mul(v8, 8uLL));
    if ( !v28 )
      return v10;
    lpMem = sub_180040F50(saturated_mul(v8, 8uLL));
    if ( !lpMem )
    {
LABEL_37:
      sub_1800687A0(v28);
      return v10;
    }
    v13 = 0LL;
    v14 = 0LL;
    v35 = 0LL;
    v15 = 0LL;
    v16 = (_DWORD)v8 == 0;
    v33 = 0LL;
    v17 = (LPVOID *)lpMem;
    if ( !v16 )
    {
      v18 = v6;
      do
      {
        if ( (int)sub_180365E08(a1, (int)*v18, 4, 4, (__int64)&v30, (__int64)&v29, 0LL, 1) >= 0 )
        {
          *((_QWORD *)v28 + v14) = v29;
          v14 = (unsigned int)(v14 + 1);
          v33 = v30;
        }
        if ( (int)sub_180365E08(a1, (int)*v18, 4, 0, (__int64)&v30, (__int64)&v29, 0LL, 1) >= 0 )
        {
          v17[v15] = (LPVOID)v29;
          v15 = (unsigned int)(v15 + 1);
          v35 = v30;
        }
        ++v18;
        --v11;
      }
      while ( v11 );
      v6 = v36;
      v13 = v33;
    }
    lpMem = 0LL;
    v19 = (__int64)v34;
    if ( (_DWORD)v14 )
      sub_180365684(&lpMem, v13, v34, (unsigned int)v14, v28);
    v39 = 0LL;
    if ( (_DWORD)v15 )
      sub_180365684(v12, v35, v19, (unsigned int)v15, v17);
    v20 = sub_180365BEC(a1, *v6);
    v21 = lpMem;
    if ( v20 && lpMem )
    {
      if ( v39 )
      {
        v22 = sub_18035FE24(v19, (__int64)lpMem, (__int64)v39, v32, v31);
LABEL_28:
        v10 = v22;
LABEL_30:
        if ( (_DWORD)v14 )
        {
          v24 = (LPVOID *)v28;
          do
          {
            CoTaskMemFree(*v24++);
            --v14;
          }
          while ( v14 );
        }
        if ( (_DWORD)v15 )
        {
          v25 = v17;
          v26 = (unsigned int)v15;
          do
          {
            CoTaskMemFree(*v25++);
            --v26;
          }
          while ( v26 );
        }
        sub_1800DE7B0((__int64 *)&lpMem);
        sub_1800DE7B0((__int64 *)&v39);
        sub_1800687A0(v17);
        goto LABEL_37;
      }
    }
    else if ( v39 )
    {
      v23 = (__int64 (__fastcall **)(_QWORD *, const IID *, void **))*v39;
      v21 = v39;
LABEL_27:
      v22 = (*v23)(v21, v32, v31);
      goto LABEL_28;
    }
    if ( !lpMem )
    {
      v10 = -2147467259;
      goto LABEL_30;
    }
    v23 = *(__int64 (__fastcall ***)(_QWORD *, const IID *, void **))lpMem;
    goto LABEL_27;
  }
  pdcm.pidlFolder = *(LPCITEMIDLIST *)(a1 + 88);
  pdcm.hwnd = a2;
  pdcm.pcmcb = 0LL;
  pdcm.psf = (IShellFolder *)a1;
  pdcm.cidl = 1;
  pdcm.apidl = v6;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
}
