/*
 * XREFs of sub_1801F4668 @ 0x1801F4668
 * Callers:
 *     sub_1801FD7F4 @ 0x1801FD7F4 (sub_1801FD7F4.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 * Callees:
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180511B70 @ 0x180511B70 (sub_180511B70.c)
 */

__int64 __fastcall sub_1801F4668(__int64 a1, const ITEMIDLIST *a2, const ITEMIDLIST *a3)
{
  __int64 *v3; // rdi
  HRESULT v5; // ebx
  IShellFolder *psf; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)&a3->mkid.cb = 0LL;
  v3 = (__int64 *)(a1 + 1104);
  if ( *(_QWORD *)(a1 + 1104) )
  {
    v5 = SHBindToObject(0LL, a2, 0LL, &stru_1805FCBF8, (void **)&psf);
    if ( v5 >= 0 )
    {
      v5 = sub_180511B70(psf, a3);
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    sub_180071A98(v3);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
