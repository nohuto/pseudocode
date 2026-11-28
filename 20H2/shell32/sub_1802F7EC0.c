/*
 * XREFs of sub_1802F7EC0 @ 0x1802F7EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F74A0 @ 0x1802F74A0 (sub_1802F74A0.c)
 *     sub_1802F7BFC @ 0x1802F7BFC (sub_1802F7BFC.c)
 *     sub_1802F95C0 @ 0x1802F95C0 (sub_1802F95C0.c)
 *     sub_1802FA3D4 @ 0x1802FA3D4 (sub_1802FA3D4.c)
 *     sub_1802FA544 @ 0x1802FA544 (sub_1802FA544.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F7EC0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // ebx
  __int64 v10; // rax
  LPVOID v11; // rax
  void *v12; // rdi
  SFV_CREATE pcsfv; // [rsp+38h] [rbp-50h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v7 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v7 )
  {
    v10 = *(_QWORD *)&a3->Data1 - 0x41644302176C11B1LL;
    if ( *(_QWORD *)&a3->Data1 == 0x41644302176C11B1LL )
      v10 = *(_QWORD *)a3->Data4 + 0x2453110F562ACF7CLL;
    if ( v10 )
    {
      return (unsigned int)-2147467262;
    }
    else
    {
      v9 = sub_1802FA3D4(a1 - 40);
      if ( v9 >= 0 )
      {
        v11 = sub_180040F50(0x30uLL);
        if ( v11 )
          v12 = (void *)sub_1802F74A0((__int64)v11, *(_QWORD *)(a1 + 680), a1 - 40);
        else
          v12 = 0LL;
        if ( v12 )
        {
          v9 = QISearch(v12, &stru_1805AD400, a3, a4);
          sub_1802F95C0(v12);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  else
  {
    v8 = a1 - 40;
    v9 = sub_1802FA544(a1 - 40);
    if ( v9 >= 0 )
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      v9 = sub_1802F7BFC(v8, *(char **)(a1 + 64), (__int128 *)(a1 + 656), (const OLECHAR *)(a1 + 1730), &pcsfv.psfvcb);
      if ( v9 >= 0 )
      {
        pcsfv.pshf = (IShellFolder *)(a1 & -(__int64)(v8 != 0));
        v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
    }
  }
  return (unsigned int)v9;
}
