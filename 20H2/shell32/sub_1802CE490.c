/*
 * XREFs of sub_1802CE490 @ 0x1802CE490
 * Callers:
 *     sub_1800F8704 @ 0x1800F8704 (sub_1800F8704.c)
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800E2E44 @ 0x1800E2E44 (sub_1800E2E44.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     sub_1800F9354 @ 0x1800F9354 (sub_1800F9354.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CC784 @ 0x1802CC784 (sub_1802CC784.c)
 *     sub_1802CD618 @ 0x1802CD618 (sub_1802CD618.c)
 *     sub_1802CE2F8 @ 0x1802CE2F8 (sub_1802CE2F8.c)
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 *     sub_1802CE828 @ 0x1802CE828 (sub_1802CE828.c)
 */

__int64 __fastcall sub_1802CE490(
        __int64 a1,
        const WCHAR *a2,
        char a3,
        IShellFolder *a4,
        __int64 a5,
        WCHAR *a6,
        __int64 a7,
        _WORD *a8,
        __int64 a9,
        _DWORD *a10,
        _BYTE *a11)
{
  int v11; // esi
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  void *v16; // rsi
  void *v17; // rcx
  char *v18; // r8
  int v19; // eax
  __int64 v20; // r8
  int v21; // r8d
  __int64 v23; // [rsp+20h] [rbp-E0h]
  IShellFolder *psf; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v28; // [rsp+80h] [rbp-80h] BYREF
  LONG v29[14]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v30[528]; // [rsp+C0h] [rbp-40h] BYREF

  v11 = a1;
  if ( a8 )
    *a8 = 0;
  *a6 = 0;
  if ( a10 )
    *a10 = 0;
  *a11 = 0;
  if ( a4 && a5 )
  {
    psf = a4;
    v27 = a5;
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a5 + 40LL))(a5);
    if ( v13 )
      return (unsigned int)v13;
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->AddRef)(psf);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
  }
  else
  {
    v13 = sub_1800F9354(*(_DWORD *)(a1 + 160) | 0x60u, (LPVOID *)&psf, &v27);
    if ( v13 )
      return (unsigned int)v13;
  }
  if ( sub_1802CE2F8(v14, a2, a3, (__int64 *)psf, v27, &v28) )
  {
    v16 = v28;
    v13 = sub_1800E2EEC(psf, v28, 0x8001u, &pv);
    if ( v13 >= 0 )
    {
      v17 = pv;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
      {
        v18 = (char *)pv + 4;
        *a11 = 1;
        v19 = sub_180055790(a6, 260LL, (__int64)v18);
        v17 = pv;
        v13 = v19;
      }
      if ( !*a11 )
      {
        v13 = sub_1800E2E44((__int64 *)psf, (__int64)v16, (__int64)&qword_180602330, a6, 0x104u);
        if ( v13 >= 0 )
          v13 = sub_180055790(a8, 260LL, (__int64)pv);
        v17 = pv;
      }
      CoTaskMemFree(v17);
      if ( v13 >= 0 )
      {
        if ( a10 )
        {
          v13 = sub_1802CD618((__int64 *)psf, (__int64)v16, v20, v29, v23, (ULONG *)&v28);
          if ( v13 >= 0 )
            *a10 = v29[0];
        }
      }
    }
    CoTaskMemFree(v16);
  }
  else if ( (unsigned __int8)sub_1802CE828(v15, a2, v30) )
  {
    if ( a3 )
    {
      v13 = -2147467259;
    }
    else
    {
      LOBYTE(v21) = 1;
      v13 = sub_1802CE490(v11, (unsigned int)v30, v21, (_DWORD)psf, v27, (__int64)a6);
    }
  }
  else
  {
    v13 = sub_1802CC784(0LL, 0LL, a2) != 0 ? -2147467259 : -2147023636;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  return (unsigned int)v13;
}
