/*
 * XREFs of sub_180511430 @ 0x180511430
 * Callers:
 *     sub_180511308 @ 0x180511308 (sub_180511308.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180511430(ITEMIDLIST *Src, int **a2, __int64 a3, LPITEMIDLIST *a4)
{
  int v8; // ebx
  int *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  const ITEMIDLIST *v12; // rax
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF
  IShellFolder *psf; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v16[24]; // [rsp+40h] [rbp-28h] BYREF

  *a4 = 0LL;
  v8 = SHBindToObject(0LL, Src, 0LL, &stru_1805FCBF8, (void **)&psf);
  if ( v8 >= 0 )
  {
    v9 = *a2;
    if ( a3 )
    {
      v10 = sub_1800A7B40(v9, 0LL);
      v8 = ((__int64 (__fastcall *)(IShellFolder *, __int64, __int64, LPVOID *))psf->lpVtbl[1].GetAttributesOf)(
             psf,
             v10,
             a3,
             &pv);
      if ( v8 >= 0 )
      {
        v8 = sub_18008C0D4(Src, (const ITEMIDLIST *)pv, a4);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      if ( v9 )
        v11 = *v9;
      else
        v11 = 0;
      if ( v11 == 1 )
      {
        v12 = (const ITEMIDLIST *)sub_1800A7B40(v9, 0LL);
        v8 = SHBindToObject(psf, v12, 0LL, &stru_1805FCBF8, &pv);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)pv + 200LL))(pv, v16);
          if ( v8 >= 0 )
            v8 = ((__int64 (__fastcall *)(IShellFolder *, _BYTE *, LPITEMIDLIST *))psf->lpVtbl[1].GetDisplayNameOf)(
                   psf,
                   v16,
                   a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
      }
      else
      {
        v8 = sub_1800D0680((char *)Src, a4);
      }
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)v8;
}
