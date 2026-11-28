/*
 * XREFs of sub_180367570 @ 0x180367570
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180366CBC @ 0x180366CBC (sub_180366CBC.c)
 *     sub_180399A94 @ 0x180399A94 (sub_180399A94.c)
 *     sub_180559A68 @ 0x180559A68 (sub_180559A68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180367570(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v7; // edi
  __int64 v8; // rax
  BOOL v9; // edi
  IShellView *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v14; // rax
  SFV_CREATE pcsfv; // [rsp+20h] [rbp-30h] BYREF
  IShellView *ppsv; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  v8 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v8 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( !v8 )
  {
    v9 = (int)sub_180559A68(&ppsv) >= 0;
    memset(&pcsfv.cbSize + 1, 0, 20);
    pcsfv.cbSize = 32;
    v10 = (IShellView *)sub_1801119B0(0x58uLL);
    ppsv = v10;
    if ( v10 )
      v10 = (IShellView *)sub_180366CBC((__int64)v10, *(char **)(a1 + 112), v9);
    pcsfv.psfvcb = (IShellFolderViewCB *)v10;
    v7 = QISearch((void *)(a1 - 24), &stru_18058FEB0, &stru_1805F47A8, (void **)&pcsfv.pshf);
    if ( v7 >= 0 )
    {
      ppsv = 0LL;
      v7 = SHCreateShellFolderView(&pcsfv, &ppsv);
      if ( v7 >= 0 )
        v7 = ((__int64 (__fastcall *)(IShellView *, const IID *, void **))ppsv->lpVtbl->QueryInterface)(ppsv, a3, a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      sub_1800E2310((__int64 *)&ppsv);
    }
    sub_1800444F8((__int64 *)&pcsfv.psfvcb);
    return (unsigned int)v7;
  }
  v11 = *(_QWORD *)&a3->Data1 - 0x45F9F3B47E734121LL;
  if ( *(_QWORD *)&a3->Data1 == 0x45F9F3B47E734121LL )
    v11 = *(_QWORD *)a3->Data4 + 0x1DCC1AC641D0BC53LL;
  if ( !v11 )
    return (unsigned int)QISearch((void *)(a1 - 24), &stru_18058FEB0, a3, a4);
  v12 = *(_QWORD *)&a3->Data1 - 0x40F156E2CAD9AE9FLL;
  if ( *(_QWORD *)&a3->Data1 == 0x40F156E2CAD9AE9FLL )
    v12 = *(_QWORD *)a3->Data4 + 0x223DF1CECC74951LL;
  if ( !v12 )
    return (unsigned int)sub_180399A94(a1, a3, a4);
  v14 = *(_QWORD *)&a3->Data1 - 0x4876141EDC0AC42ALL;
  if ( *(_QWORD *)&a3->Data1 == 0x4876141EDC0AC42ALL )
    v14 = *(_QWORD *)a3->Data4 + 0x1FF2BBD6B77DBC64LL;
  if ( !v14 )
    return (unsigned int)QISearch((void *)(a1 - 24), &stru_18058FEB0, a3, a4);
  return (unsigned int)v7;
}
