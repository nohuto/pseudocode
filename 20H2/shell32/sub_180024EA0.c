/*
 * XREFs of sub_180024EA0 @ 0x180024EA0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180232468 @ 0x180232468 (sub_180232468.c)
 */

__int64 __fastcall sub_180024EA0(__int64 a1, int a2, _QWORD *a3, void **ppv)
{
  HRESULT v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, const IID *, IShellFolder **); // rcx
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-38h] BYREF

  *ppv = 0LL;
  v5 = -2147467262;
  v6 = *a3 - 136419LL;
  if ( *a3 == 136419LL )
    v6 = a3[1] - 0x46000000000000C0LL;
  if ( v6 )
  {
    v7 = *a3 - 136420LL;
    if ( *a3 == 136420LL )
      v7 = a3[1] - 0x46000000000000C0LL;
    if ( !v7 )
      return (unsigned int)sub_180232468(*(_QWORD *)(a1 + 64), a2, 0, 0, a1 & -(__int64)(a1 != 40), 0LL, 0, 0LL, ppv);
  }
  else
  {
    v9 = *(__int64 (__fastcall ****)(_QWORD, const IID *, IShellFolder **))(a1 - 16);
    memset(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    v5 = (**v9)(v9, &stru_1805F47A8, &pcsfv.pshf);
    if ( v5 >= 0 )
    {
      v5 = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
  }
  return (unsigned int)v5;
}
