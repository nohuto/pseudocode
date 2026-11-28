/*
 * XREFs of sub_180511CA4 @ 0x180511CA4
 * Callers:
 *     sub_1801FD898 @ 0x1801FD898 (sub_1801FD898.c)
 *     sub_18033C7B8 @ 0x18033C7B8 (sub_18033C7B8.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FACA0 @ 0x1801FACA0 (sub_1801FACA0.c)
 *     sub_180511840 @ 0x180511840 (sub_180511840.c)
 *     sub_180511B70 @ 0x180511B70 (sub_180511B70.c)
 */

__int64 __fastcall sub_180511CA4(char *Src, __int64 a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp+20h] BYREF

  v12 = a3;
  *a4 = 0LL;
  if ( (int)sub_1801FACA0(Src, a2, &psf, 0LL) >= 0 )
    return (unsigned int)sub_180511840(Src, (unsigned int)psf, a3, a4);
  if ( !a3 )
    return (unsigned int)sub_1800D0680(Src, a4);
  v8 = SHBindToObject(0LL, (LPCITEMIDLIST)Src, 0LL, &stru_1805F47A8, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (**(__int64 (__fastcall ***)(void *, const IID *, IShellFolder **))ppv)(ppv, &stru_1805FCBF8, &psf);
    if ( v8 >= 0 )
    {
      v8 = sub_180511B70(psf, v9, (__int64)&v12, 1, (ITEMIDLIST *)a4);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}
