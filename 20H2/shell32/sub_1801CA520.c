/*
 * XREFs of sub_1801CA520 @ 0x1801CA520
 * Callers:
 *     sub_1801D62F8 @ 0x1801D62F8 (sub_1801D62F8.c)
 *     sub_1801F08A0 @ 0x1801F08A0 (sub_1801F08A0.c)
 *     sub_180363CEC @ 0x180363CEC (sub_180363CEC.c)
 *     sub_18048B4D0 @ 0x18048B4D0 (sub_18048B4D0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     sub_1800EB88C @ 0x1800EB88C (sub_1800EB88C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CA2F4 @ 0x1801CA2F4 (sub_1801CA2F4.c)
 *     sub_18050EBE0 @ 0x18050EBE0 (sub_18050EBE0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801CA520(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IShellFolder **),
        unsigned __int16 *a2,
        char **a3,
        LPBC *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  IShellFolder **v12; // [rsp+20h] [rbp-E0h]
  LPVOID v13; // [rsp+30h] [rbp-D0h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  IShellFolder *v16; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v17[68]; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v18; // [rsp+D8h] [rbp-28h]
  int v19; // [rsp+E0h] [rbp-20h]

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = (**a1)(a1, &stru_1805F4748, &psf);
  if ( v7 >= 0 )
  {
    v17[0] = 0;
    v18 = v17;
    v19 = 65;
    do
    {
      v7 = sub_1800A91C4(a2, (__int64 *)&v13);
      if ( v7 >= 0 )
      {
        v7 = sub_1800E2EEC(psf, v13, 0x8001u, &pv);
        if ( v7 >= 0 )
        {
          if ( *v18 )
            v7 = sub_18050EBE0(v17, L"\\", 0xFFFFFFFFLL);
          if ( v7 >= 0 )
          {
            v7 = sub_18050EBE0(v17, pv, 0xFFFFFFFFLL);
            if ( v7 >= 0 )
            {
              a2 = (unsigned __int16 *)((char *)a2 + *a2);
              if ( a2 && *a2 )
              {
                v12 = &v16;
                v7 = ((__int64 (__fastcall *)(IShellFolder *, LPVOID, _QWORD, const IID *))psf->lpVtbl->BindToObject)(
                       psf,
                       v13,
                       0LL,
                       &stru_1805F4748);
                if ( v7 >= 0 )
                {
                  ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
                  psf = v16;
                }
              }
              else
              {
                v7 = sub_1801CA2F4((__int64)psf, (__int64)v13, 1, a4);
              }
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v13);
      }
    }
    while ( a2 && *a2 && v7 >= 0 );
    if ( v7 >= 0 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v18[v10] );
      v7 = sub_180062A10(v9, v8, v18, v10, (__int64)v12, a3);
      if ( v7 < 0 )
      {
        ((void (__fastcall *)(LPBC))(*a4)->lpVtbl->Release)(*a4);
        *a4 = 0LL;
      }
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    sub_1800EB88C(v17);
  }
  return (unsigned int)v7;
}
